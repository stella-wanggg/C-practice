#!/usr/bin/env bash
# c-exam-clings 全流程自测脚本（覆盖大一上 36 题 + 大一下 17 题 = 53 题）
set -euo pipefail

export PATH="$HOME/.local/bin:$PATH"
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
cd "$ROOT"

echo "== [1] 环境自检 (clings doctor) =="
clings doctor

echo "== [2] 同步只读驱动文件 (sync-harnesses.sh) =="
bash bin/sync-harnesses.sh

echo "== [3] 检查空脚手架状态 (应 53/53 全为 NOT_COMPLETED) =="
clings score --output /tmp/c_exam_clings_empty.json >/dev/null
python3 - <<'PY'
import json
d = json.load(open("/tmp/c_exam_clings_empty.json"))
s = d["test_summary"]
statuses = {e["status"] for e in d["exercises"]}
print(f"Empty scaffold summary: {s}, statuses={statuses}")
assert s["total_exercises"] == 53
assert s["passed_exercises"] == 0
assert statuses == {"NOT_COMPLETED"}, f"Unexpected statuses: {statuses}"
PY
rm -f /tmp/c_exam_clings_empty.json

echo "== [4] 验证按学期筛选 (大一上 36 题 / 大一下 17 题) =="
clings check 大一上 --solutions >/dev/null
echo "  大一上 --solutions: OK"
clings check 大一下 --solutions >/dev/null
echo "  大一下 --solutions: OK"
clings check ds --solutions >/dev/null
echo "  ds 前缀 --solutions: OK"

echo "== [5] 验证全库 53 题参考答案 (clings check --solutions) =="
clings check --solutions

echo "== [6] 生成参考答案成绩单 (clings score --solutions) =="
clings score --solutions --output /tmp/c_exam_clings_sol.json >/dev/null
python3 - <<'PY'
import json
d = json.load(open("/tmp/c_exam_clings_sol.json"))
s = d["test_summary"]
print(f"Solutions summary: {s}")
assert s["total_exercises"] == 53
assert s["passed_exercises"] == 53
assert s["failed_exercises"] == 0
PY
rm -f /tmp/c_exam_clings_sol.json

echo "ALL_53_TESTS_PASSED"
