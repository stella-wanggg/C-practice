#!/usr/bin/env python3
"""
CI verification script for c-exam-clings.

Sub-checks (can be run individually or all together via --all):
  --check-config     Validate clings.toml, exercises/**/exercises.toml, tests/*.toml,
                     file references (no broken links), and helper parity between exercises/ & solutions/.
  --check-initial    Verify all exercises fail with NOT_COMPLETED in initial untouched state.
  --check-solutions  Verify all solutions pass `clings check --solutions` AND strict
                     `-std=c11 -Wall -Wextra -pedantic -Werror` + ASan/UBSan checks.
"""

import argparse
import json
import os
import subprocess
import sys
import tempfile
import tomllib
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
EX_DIR = ROOT / "exercises"
SOL_DIR = ROOT / "solutions"
TESTS_DIR = ROOT / "tests"
HELPER_NAMES = ("harness.c", "provided.c", "common.h")


def load_all_exercises() -> list[dict]:
    exercises = []
    for toml_path in sorted(EX_DIR.rglob("exercises.toml")):
        data = tomllib.loads(toml_path.read_text(encoding="utf-8"))
        rel_dir = toml_path.parent.relative_to(EX_DIR)
        entries = data.get("exercises", [])
        if not entries:
            raise AssertionError(f"No [[exercises]] entries in {toml_path.relative_to(ROOT)}")
        for ex in entries:
            ex["rel_dir"] = rel_dir
            ex["toml_path"] = toml_path
            exercises.append(ex)
    exercises.sort(key=lambda e: (e.get("unit", ""), e.get("lesson", 0), e.get("order", 0)))
    return exercises


def normalize(text: str, trim_ws: bool) -> str:
    text = text.replace("\r\n", "\n")
    if trim_ws:
        text = "\n".join(line.rstrip() for line in text.split("\n"))
    return text


def check_config() -> None:
    print("== [CI 1/3] 校验 clings.toml / exercises.toml / tests/*.toml 与文件完整性 ==")
    clings_toml = ROOT / "clings.toml"
    assert clings_toml.exists(), "Missing clings.toml"
    root_cfg = tomllib.loads(clings_toml.read_text(encoding="utf-8"))
    units = root_cfg.get("units", [])
    assert units, "clings.toml must define [[units]]"
    valid_units = set()
    for u in units:
        uid = u.get("id", "")
        assert uid.startswith("unit"), f"Unit id {uid!r} must start with 'unit'"
        valid_units.add(uid)

    exercises = load_all_exercises()
    assert exercises, "No exercises discovered"

    seen_names: set[str] = set()
    total_cases = 0

    for ex in exercises:
        toml_rel = ex["toml_path"].relative_to(ROOT)
        for req in ("name", "title", "unit", "lesson", "order", "mode"):
            assert req in ex, f"Missing required key {req!r} in {toml_rel}"
        name = ex["name"]
        assert name not in seen_names, f"Duplicate exercise name: {name}"
        seen_names.add(name)

        assert ex["unit"] in valid_units, f"{name}: unknown unit {ex['unit']!r}"
        assert isinstance(ex["lesson"], int), f"{name}: lesson must be int"
        assert isinstance(ex["order"], int), f"{name}: order must be int"

        src_list = ex["sources"] if "sources" in ex else [ex["source"]]
        assert src_list, f"{name}: empty source list"
        for src in src_list:
            ex_f = EX_DIR / ex["rel_dir"] / src
            sol_f = SOL_DIR / ex["rel_dir"] / src
            assert ex_f.exists(), f"{name}: missing exercise file {ex_f.relative_to(ROOT)}"
            assert sol_f.exists(), f"{name}: missing solution file {sol_f.relative_to(ROOT)}"

        # Check helper parity (common.h / harness.c / provided.c)
        for helper in HELPER_NAMES:
            ex_h = EX_DIR / ex["rel_dir"] / helper
            sol_h = SOL_DIR / ex["rel_dir"] / helper
            if ex_h.exists() or sol_h.exists():
                assert ex_h.exists() and sol_h.exists(), f"{name}: mismatched helper {helper}"
                assert ex_h.read_bytes() == sol_h.read_bytes(), (
                    f"{name}: helper {helper} differs between exercises/ and solutions/"
                )

        # Check public test file
        test_file = TESTS_DIR / f"{name}.toml"
        assert test_file.exists(), f"{name}: missing {test_file.relative_to(ROOT)}"
        cases = tomllib.loads(test_file.read_text(encoding="utf-8")).get("cases", [])
        assert len(cases) >= 5, f"{name}: expected >= 5 test cases, got {len(cases)}"
        total_cases += len(cases)

    # Ensure no orphan test files in tests/
    for tf in sorted(TESTS_DIR.glob("*.toml")):
        assert tf.stem in seen_names, f"Orphan test file: {tf.relative_to(ROOT)}"

    print(f"Config OK: {len(valid_units)} units, {len(exercises)} exercises, {total_cases} test cases, 0 broken links.")


def check_initial() -> None:
    print("== [CI 2/3] 校验 exercises/ 初始状态全部未通过 (Must Fail) ==")
    exercises = load_all_exercises()
    with tempfile.NamedTemporaryFile(suffix=".json", delete=False) as tf:
        report_path = Path(tf.name)
    try:
        proc = subprocess.run(
            ["clings", "score", "--output", str(report_path)],
            cwd=ROOT,
            capture_output=True,
            text=True,
        )
        assert proc.returncode == 0, f"clings score failed: {proc.stderr}"
        data = json.loads(report_path.read_text(encoding="utf-8"))
        summary = data["test_summary"]
        passed = [e["name"] for e in data["exercises"] if e["status"] == "PASSED"]
        not_nc = [
            f"{e['name']}={e['status']}"
            for e in data["exercises"]
            if e["status"] != "NOT_COMPLETED"
        ]
        assert not passed, f"Initial exercises unexpectedly passed: {passed}"
        assert not not_nc, f"Initial exercises not marked NOT_COMPLETED: {not_nc}"
        assert summary["total_exercises"] == len(exercises)
        print(f"Initial State OK: 0/{len(exercises)} passed, all {len(exercises)} marked NOT_COMPLETED.")
    finally:
        report_path.unlink(missing_ok=True)


def probe_sanitizers(tmp: Path) -> tuple[bool, bool]:
    c = tmp / "_probe.c"
    b = tmp / "_probe"
    c.write_text("#include <stdlib.h>\nint main(void){int *p=malloc(8);p[0]=1;free(p);return 0;}\n")
    r = subprocess.run(
        ["gcc", "-std=c11", "-fsanitize=address,undefined", str(c), "-o", str(b)],
        capture_output=True, text=True,
    )
    if r.returncode != 0:
        return False, False
    env = os.environ.copy()
    env["ASAN_OPTIONS"] = "detect_leaks=1:halt_on_error=1"
    r_lsan = subprocess.run([str(b)], env=env, capture_output=True, text=True)
    if r_lsan.returncode == 0:
        return True, True
    env["ASAN_OPTIONS"] = "detect_leaks=0:halt_on_error=1"
    r_asan = subprocess.run([str(b)], env=env, capture_output=True, text=True)
    return r_asan.returncode == 0, False


def check_solutions() -> None:
    print("== [CI 3/3] 校验 solutions/ 严格编译与全量评测 (Must Pass) ==")
    # 1. Run clings native verification on solutions/
    proc = subprocess.run(["clings", "check", "--solutions"], cwd=ROOT, capture_output=True, text=True)
    if proc.returncode != 0:
        print(proc.stdout)
        print(proc.stderr, file=sys.stderr)
        raise SystemExit(proc.returncode)
    print(f"clings check --solutions: {proc.stdout.strip().splitlines()[-1]}")

    # 2. Strict compiler flags (-Wall -Wextra -pedantic -Werror) + ASan/UBSan
    exercises = load_all_exercises()
    with tempfile.TemporaryDirectory(prefix="clings_ci_") as td:
        tmp = Path(td)
        asan_ok, lsan_ok = probe_sanitizers(tmp)
        print(f"Strict compile: -std=c11 -Wall -Wextra -pedantic -Werror | ASan+UBSan={asan_ok}, LSan={lsan_ok}")

        env = os.environ.copy()
        if asan_ok:
            env["ASAN_OPTIONS"] = f"detect_leaks={'1' if lsan_ok else '0'}:halt_on_error=1:exitcode=99"
            env["UBSAN_OPTIONS"] = "print_stacktrace=1:halt_on_error=1:exitcode=98"

        total_cases = 0
        for ex in exercises:
            name = ex["name"]
            sol_dir = SOL_DIR / ex["rel_dir"]
            src_list = ex["sources"] if "sources" in ex else [ex["source"]]
            c_files = [sol_dir / s for s in src_list]
            binary = tmp / name

            cmd = [
                "gcc", "-std=c11", "-Wall", "-Wextra", "-pedantic", "-Werror", "-g", "-O1",
            ]
            if asan_ok:
                cmd += ["-fsanitize=address,undefined", "-fno-omit-frame-pointer"]
            cmd += [*[str(p) for p in c_files], "-lm", "-o", str(binary)]

            comp = subprocess.run(cmd, capture_output=True, text=True)
            if comp.returncode != 0:
                raise AssertionError(f"Strict compile failed for {name}:\n{comp.stderr}")

            cases = tomllib.loads((TESTS_DIR / f"{name}.toml").read_text(encoding="utf-8")).get("cases", [])
            for idx, case in enumerate(cases, 1):
                args = [str(a) for a in case.get("args", [])]
                stdin_text = case.get("stdin", "")
                trim_ws = bool(case.get("trim_trailing_ws", False))
                exp_exit = int(case.get("exit_code", 0))
                exp_out = case.get("stdout", "")

                r = subprocess.run(
                    [str(binary), *args],
                    input=stdin_text,
                    env=env,
                    capture_output=True,
                    text=True,
                    timeout=5.0,
                )
                assert r.returncode == exp_exit, f"{name} case {idx} rc={r.returncode}:\n{r.stderr}"
                assert normalize(r.stdout, trim_ws) == normalize(exp_out, trim_ws), (
                    f"{name} case {idx} output mismatch"
                )
                assert "Sanitizer" not in r.stderr and "runtime error:" not in r.stderr, (
                    f"{name} case {idx} sanitizer error:\n{r.stderr}"
                )
                total_cases += 1

        print(f"Solutions Strict Verification OK: {len(exercises)}/{len(exercises)} exercises, {total_cases} cases clean.")


def main() -> int:
    parser = argparse.ArgumentParser(description="CI verification for c-exam-clings")
    parser.add_argument("--check-config", action="store_true")
    parser.add_argument("--check-initial", action="store_true")
    parser.add_argument("--check-solutions", action="store_true")
    parser.add_argument("--all", action="store_true")
    args = parser.parse_args()

    run_all = args.all or not (args.check_config or args.check_initial or args.check_solutions)
    if run_all or args.check_config:
        check_config()
    if run_all or args.check_initial:
        check_initial()
    if run_all or args.check_solutions:
        check_solutions()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
