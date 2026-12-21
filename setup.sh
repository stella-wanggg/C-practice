#!/usr/bin/env bash
# c-exam-clings 一键初始化脚本（幂等，可重复运行）
#
# 可选环境变量（国内网络加速）:
#   UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple
#   CLINGS_REPO_URL=git+https://gh-proxy.com/https://github.com/Lingrui-Studio/clings.git
#   CLINGS_FORCE_INSTALL=1   # 或传参 --upgrade 强制重装 clings
set -euo pipefail

ORIG_PATH="${PATH:-}"
export PATH="$HOME/.local/bin:$HOME/.cargo/bin:$PATH"

FORCE_INSTALL="${CLINGS_FORCE_INSTALL:-0}"
for arg in "$@"; do
    case "$arg" in
        --upgrade|--force|-f)
            FORCE_INSTALL=1
            ;;
        -h|--help)
            cat <<'EOF'
用法: bash setup.sh [--upgrade]

选项:
  --upgrade, -f   强制重新安装/升级 clings CLI 工具
  -h, --help      显示本帮助信息

国内镜像加速示例:
  UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple bash setup.sh
EOF
            exit 0
            ;;
    esac
done

# 颜色输出（非 TTY 时自动降级）
if [ -t 1 ]; then
    C_GREEN='\033[0;32m'
    C_YELLOW='\033[0;33m'
    C_RED='\033[0;31m'
    C_CYAN='\033[0;36m'
    C_BOLD='\033[1m'
    C_RESET='\033[0m'
else
    C_GREEN='' C_YELLOW='' C_RED='' C_CYAN='' C_BOLD='' C_RESET=''
fi

info() { printf "${C_CYAN}[INFO]${C_RESET} %s\n" "$*"; }
ok()   { printf "${C_GREEN}[ OK ]${C_RESET} %s\n" "$*"; }
warn() { printf "${C_YELLOW}[WARN]${C_RESET} %s\n" "$*" >&2; }
err()  { printf "${C_RED}[ERR ]${C_RESET} %s\n" "$*" >&2; }

# 1. 检测操作系统与发行版
detect_platform() {
    local uname_s
    uname_s="$(uname -s 2>/dev/null || echo Unknown)"
    case "$uname_s" in
        Darwin)
            PLATFORM="macos"
            DISTRO="macOS"
            ;;
        Linux)
            if grep -qiE 'microsoft|wsl' /proc/version 2>/dev/null; then
                PLATFORM="wsl"
            else
                PLATFORM="linux"
            fi
            if [ -r /etc/os-release ]; then
                # shellcheck disable=SC1091
                . /etc/os-release
                DISTRO="${ID:-linux}"
            else
                DISTRO="linux"
            fi
            ;;
        MINGW*|MSYS*|CYGWIN*)
            PLATFORM="windows_bash"
            DISTRO="msys2"
            ;;
        *)
            PLATFORM="unknown"
            DISTRO="unknown"
            ;;
    esac
}

print_compiler_install_hint() {
    echo "" >&2
    err "未检测到可用的 C 编译器 (gcc / clang)！"
    echo "请根据你的系统执行以下命令安装后，再重新运行 bash setup.sh：" >&2
    case "$PLATFORM:$DISTRO" in
        macos:*)
            echo "  xcode-select --install" >&2
            ;;
        *:ubuntu|*:debian|*:linuxmint|*:pop)
            echo "  sudo apt update && sudo apt install -y build-essential gdb git" >&2
            ;;
        *:fedora|*:rhel|*:centos|*:rocky|*:almalinux)
            echo "  sudo dnf install -y gcc make gdb git" >&2
            ;;
        *:arch|*:manjaro|*:endeavouros)
            echo "  sudo pacman -S --needed base-devel gdb git" >&2
            ;;
        *:opensuse*|*:suse*)
            echo "  sudo zypper install -y gcc make gdb git" >&2
            ;;
        windows_bash:*)
            echo "  强烈建议使用 WSL (在 PowerShell 运行 wsl --install) 或 GitHub Codespaces。" >&2
            echo "  如坚持使用 Windows 裸机，请在 MSYS2 UCRT64 终端执行：" >&2
            echo "    pacman -S --needed mingw-w64-ucrt-x86_64-gcc make" >&2
            ;;
        *)
            echo "  请使用系统包管理器安装 gcc (或 clang) 和 make。" >&2
            ;;
    esac
}

detect_platform
info "检测到运行环境: ${PLATFORM} (${DISTRO})"

# 2. 检查 C 编译器与基础工具
COMPILER=""
if [ -n "${CC:-}" ] && command -v "$CC" >/dev/null 2>&1; then
    COMPILER="$CC"
elif command -v gcc >/dev/null 2>&1; then
    COMPILER="gcc"
elif command -v clang >/dev/null 2>&1; then
    COMPILER="clang"
fi

if [ -z "$COMPILER" ]; then
    print_compiler_install_hint
    exit 1
fi
ok "检测到 C 编译器: $("$COMPILER" --version | head -n 1)"

if ! command -v git >/dev/null 2>&1; then
    warn "未检测到 git；clings reset 重置单题功能依赖 git，建议安装。"
fi

# 3. 检查并安装 uv
if command -v uv >/dev/null 2>&1; then
    ok "检测到 uv: $(uv --version)"
else
    info "未找到 uv，正在自动安装..."
    UV_INSTALL_DIR="${UV_INSTALL_DIR:-$HOME/.local/bin}"
    export UV_INSTALL_DIR
    UV_INSTALLER_URL="${UV_INSTALLER_URL:-https://astral.sh/uv/install.sh}"

    install_uv_ok=0
    if command -v curl >/dev/null 2>&1; then
        curl -LsSf "$UV_INSTALLER_URL" | sh && install_uv_ok=1
    elif command -v wget >/dev/null 2>&1; then
        wget -qO- "$UV_INSTALLER_URL" | sh && install_uv_ok=1
    else
        err "安装 uv 需要 curl 或 wget，请先安装其中之一（或使用 pip install --user uv）。"
        exit 1
    fi

    export PATH="$UV_INSTALL_DIR:$PATH"
    if [ "$install_uv_ok" -ne 1 ] || ! command -v uv >/dev/null 2>&1; then
        err "uv 安装失败！可能由于网络连接 GitHub / astral.sh 受阻。"
        echo "排查建议：" >&2
        echo "  1) 若已有 Python 3.11+，可用国内源通过 pip 安装 uv：" >&2
        echo "       pip install -i https://pypi.tuna.tsinghua.edu.cn/simple --user uv" >&2
        echo "  2) 确认代理/网络畅通后重新运行: bash setup.sh" >&2
        exit 1
    fi
    ok "uv 安装完成: $(uv --version)"
fi

# 4. 检查并安装 clings CLI
CLINGS_REPO_URL="${CLINGS_REPO_URL:-git+https://github.com/Lingrui-Studio/clings.git}"

if command -v clings >/dev/null 2>&1 && [ "$FORCE_INSTALL" != "1" ]; then
    ok "检测到已安装 clings: $(clings --version 2>/dev/null || echo 'installed')（如需重装请运行 bash setup.sh --upgrade）"
else
    info "正在安装 clings CLI (${CLINGS_REPO_URL})..."
    UV_ARGS=(tool install --force)
    if [ -n "${UV_DEFAULT_INDEX:-}" ]; then
        info "使用自定义 PyPI 镜像源: ${UV_DEFAULT_INDEX}"
        UV_ARGS+=(--default-index "$UV_DEFAULT_INDEX")
    elif [ -n "${PIP_INDEX_URL:-}" ]; then
        info "使用 PIP_INDEX_URL 镜像源: ${PIP_INDEX_URL}"
        UV_ARGS+=(--default-index "$PIP_INDEX_URL")
    fi

    if ! uv "${UV_ARGS[@]}" "$CLINGS_REPO_URL"; then
        err "clings 安装失败！"
        echo "常见排查方案：" >&2
        echo "  1) 国内 PyPI 加速：" >&2
        echo "       UV_DEFAULT_INDEX=https://pypi.tuna.tsinghua.edu.cn/simple bash setup.sh" >&2
        echo "  2) GitHub 拉取慢时可指定镜像地址：" >&2
        echo "       CLINGS_REPO_URL=git+https://<你的镜像前缀>/https://github.com/Lingrui-Studio/clings.git bash setup.sh" >&2
        echo "  3) 检查是否安装了 git 且能访问 GitHub。" >&2
        exit 1
    fi
    ok "clings 安装完成: $(clings --version 2>/dev/null || echo 'ok')"
fi

# 4.5 clings 交互与评测体验优化补丁
# 1) 在 WSL 中将 OSC 8 `file:///home/...` 改为纯相对路径，避免 Windows VS Code Ctrl+Click 报 0x2；
# 2) 修复 watch 列表按 Enter 跳题时未自动调用 _open_in_editor 的体验缺口；
# 3) 为 compiler.py 增加严判（默认）与宽判（CLINGS_LENIENT=1）双模式，严判不过但宽判能过时自动提示。
patch_clings_ux() {
    local clings_bin clings_py patch_status
    clings_bin="$(command -v clings || true)"
    [ -n "$clings_bin" ] || return 0

    clings_py="$(head -n 1 "$clings_bin" 2>/dev/null | sed 's/^#!//' | awk '{print $1}')"
    if [ -z "$clings_py" ] || [ ! -x "$clings_py" ] || echo "$clings_py" | grep -q '/env$'; then
        clings_py="python3"
    fi

    patch_status="$(PLATFORM="$PLATFORM" "$clings_py" - <<'PY' 2>/dev/null || echo "FAILED"
import inspect
import os
import py_compile
from pathlib import Path
import clings.utils as u
import clings.commands.watch as w
import clings.compiler as comp
import clings.renderer as rend

results = []

# Patch 1: WSL terminal hyperlink compatibility (only needed on WSL)
if os.environ.get("PLATFORM") == "wsl":
    p = Path(inspect.getfile(u))
    text = p.read_text(encoding="utf-8")
    marker = "# [clings-uestc] WSL terminal hyperlink compatibility"
    if marker in text:
        results.append("WSL_OK")
    else:
        old = '''def terminal_hyperlink(path: Path, display: str | None = None) -> str:
    """Create an OSC 8 terminal hyperlink for clickable file paths."""
    abs_path = path.resolve()
    if display is None:
        display = str(path)
    uri = abs_path.as_uri()
    return f"\\x1b]8;;{uri}\\x1b\\\\{display}\\x1b]8;;\\x1b\\\\"'''
        new = '''def _is_wsl() -> bool:
    if "WSL_DISTRO_NAME" in os.environ or "WSL_INTEROP" in os.environ:
        return True
    try:
        return "microsoft" in Path("/proc/version").read_text(encoding="utf-8", errors="ignore").lower()
    except OSError:
        return False


def terminal_hyperlink(path: Path, display: str | None = None) -> str:
    """Create an OSC 8 terminal hyperlink for clickable file paths."""
    # [clings-uestc] WSL terminal hyperlink compatibility
    abs_path = path.resolve()
    if display is None:
        display = str(path)
    if _is_wsl() and os.environ.get("CLINGS_OSC8") != "1":
        return display
    uri = abs_path.as_uri()
    return f"\\x1b]8;;{uri}\\x1b\\\\{display}\\x1b]8;;\\x1b\\\\"'''
        if old in text:
            try:
                p.write_text(text.replace(old, new, 1), encoding="utf-8")
                py_compile.compile(str(p), doraise=True)
                results.append("WSL_PATCHED")
            except OSError:
                results.append("READONLY")
        else:
            results.append("WSL_SKIPPED")

# Patch 1.5: Fix nonblocking arrow key reading (`\x1b[A` / `\x1b[B` / `\x1bOA` / `\x1bOB`)
pu = Path(inspect.getfile(u))
utext = pu.read_text(encoding="utf-8")
amarker_u = "# [clings-uestc] arrow keys support in nonblocking read"
if amarker_u in utext:
    results.append("ARROW_OK")
else:
    uold = '''def read_key_nonblocking() -> str | None:
    """Read a single keypress without blocking. Returns None if no key pressed."""
    if os.name == "nt":
        import msvcrt
        if msvcrt.kbhit():
            return msvcrt.getwch()
        return None
    else:
        import select as _select
        rlist, _, _ = _select.select([sys.stdin], [], [], 0)
        if rlist:
            return sys.stdin.read(1)
        return None'''
    unew = '''def read_key_nonblocking() -> str | None:
    """Read a single keypress (including arrow-key escape sequences) without blocking."""
    # [clings-uestc] arrow keys support in nonblocking read
    if os.name == "nt":
        import msvcrt
        if msvcrt.kbhit():
            ch = msvcrt.getwch()
            if ch in ("\\x00", "\\xe0") and msvcrt.kbhit():
                ch2 = msvcrt.getwch()
                return {"H": "\\x1b[A", "P": "\\x1b[B", "M": "\\x1b[C", "K": "\\x1b[D"}.get(ch2, ch + ch2)
            return ch
        return None
    else:
        import select as _select
        fd = sys.stdin.fileno()
        rlist, _, _ = _select.select([fd], [], [], 0)
        if not rlist:
            return None
        ch = os.read(fd, 1).decode("utf-8", errors="ignore")
        if ch == "\\x1b":
            if _select.select([fd], [], [], 0.02)[0]:
                ch2 = os.read(fd, 1).decode("utf-8", errors="ignore")
                if ch2 in ("[", "O") and _select.select([fd], [], [], 0.02)[0]:
                    ch3 = os.read(fd, 1).decode("utf-8", errors="ignore")
                    if ch2 == "O" and ch3 in ("A", "B", "C", "D"):
                        return "\\x1b[" + ch3
                    return "\\x1b" + ch2 + ch3
                return "\\x1b" + ch2
        return ch'''
    if uold in utext:
        try:
            pu.write_text(utext.replace(uold, unew, 1), encoding="utf-8")
            py_compile.compile(str(pu), doraise=True)
            results.append("ARROW_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        results.append("ARROW_SKIPPED")

# Patch 2: Open editor when jumping to an exercise from `l` list view
pw = Path(inspect.getfile(w))
wtext = pw.read_text(encoding="utf-8")
wmarker = "# [clings-uestc] open editor on list jump"
if wmarker in wtext:
    results.append("JUMP_OK")
else:
    wold = '''                        state.jump_to(ex_item["name"])
                        in_list_mode = False
                        list_search_query = ""
                        list_search_active = False
                        last_mtime = 0.0
                        _do_run()'''
    wnew = '''                        state.jump_to(ex_item["name"])
                        _open_in_editor(state.current_exercise())  # [clings-uestc] open editor on list jump
                        in_list_mode = False
                        list_search_query = ""
                        list_search_active = False
                        last_mtime = 0.0
                        _do_run()'''
    if wold in wtext:
        try:
            wtext = wtext.replace(wold, wnew, 1)
            pw.write_text(wtext, encoding="utf-8")
            py_compile.compile(str(pw), doraise=True)
            results.append("JUMP_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        results.append("JUMP_SKIPPED")

# Patch 2.5: Auto-detect VS Code / Cursor integrated terminal so bare `clings` & `n` auto-open files
amarker = "# [clings-uestc] auto-detect vscode editor"
if amarker in wtext:
    results.append("AUTO_EDIT_OK")
else:
    aold = '    edit_cmd = getattr(args, "edit_cmd", None) or os.environ.get("CLINGS_EDITOR")'
    anew = '''    edit_cmd = getattr(args, "edit_cmd", None) or os.environ.get("CLINGS_EDITOR")
    # [clings-uestc] auto-detect vscode editor
    if edit_cmd and edit_cmd.strip().lower() in ("none", "off", "0", "false"):
        edit_cmd = None
    elif not edit_cmd and (
        os.environ.get("TERM_PROGRAM") == "vscode" or os.environ.get("VSCODE_IPC_HOOK_CLI")
    ):
        import shutil as _shutil
        for _cand in ("code", "cursor", "code-insiders"):
            if _shutil.which(_cand):
                edit_cmd = _cand
                break'''
    if aold in wtext:
        try:
            wtext = wtext.replace(aold, anew, 1)
            pw.write_text(wtext, encoding="utf-8")
            py_compile.compile(str(pw), doraise=True)
            results.append("AUTO_EDIT_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        results.append("AUTO_EDIT_SKIPPED")

# Patch 2.8: Hotkey `m` in watch mode to toggle strict/lenient grading without exiting clings
mmarker = "# [clings-uestc] toggle strict/lenient mode hotkey"
if mmarker in wtext:
    results.append("MODE_KEY_OK")
else:
    mold = '''            elif key == "r":
                last_mtime = 0.0
                _do_run()
                needs_render = True'''
    mnew = '''            elif key == "r":
                last_mtime = 0.0
                _do_run()
                needs_render = True
            elif key == "m":  # [clings-uestc] toggle strict/lenient mode hotkey
                _cur_lenient = os.environ.get("CLINGS_LENIENT", "").strip().lower() in ("1", "true", "yes", "on")
                os.environ["CLINGS_LENIENT"] = "0" if _cur_lenient else "1"
                last_mtime = 0.0
                _do_run()
                needs_render = True'''
    if mold in wtext:
        try:
            wtext = wtext.replace(mold, mnew, 1)
            pw.write_text(wtext, encoding="utf-8")
            py_compile.compile(str(pw), doraise=True)
            results.append("MODE_KEY_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        results.append("MODE_KEY_SKIPPED")

# Patch 2.9: Show current strict/lenient mode and `m` hotkey in watch UI footer
pr = Path(inspect.getfile(rend))
rtext = pr.read_text(encoding="utf-8")
rmarker = "# [clings-uestc] show strict/lenient mode"
if rmarker in rtext:
    results.append("UI_MODE_OK")
else:
    rold1 = '''            mode_tag = "  (auto-advance: on)" if self.auto_advance else ""
            print(f"\\n  {ANSI_DIM}Commands: n:next  h:hint  t:tests  l:list  c:check  x:reset  q:quit{mode_tag}{ANSI_RESET}")'''
    rnew1 = '''            _lenient = __import__("os").environ.get("CLINGS_LENIENT", "").strip().lower() in ("1", "true", "yes", "on")  # [clings-uestc] show strict/lenient mode
            _gmode = "宽判" if _lenient else "严判"
            _mhint = "m:切严判" if _lenient else "m:切宽判"
            mode_tag = "  (auto-advance: on)" if self.auto_advance else ""
            print(f"\\n  {ANSI_DIM}Commands: n:next  h:hint  t:tests  l:list  {_mhint}  c:check  x:reset  q:quit  [{_gmode}]{mode_tag}{ANSI_RESET}")'''
    rold2 = '''        mode_tag = "  (auto-advance: on)" if self.auto_advance else ""
        print(f"\\n  {ANSI_DIM}Commands: h:hint  t:tests  l:list  c:check  r:rerun  x:reset  q:quit{mode_tag}{ANSI_RESET}")'''
    rnew2 = '''        _lenient = __import__("os").environ.get("CLINGS_LENIENT", "").strip().lower() in ("1", "true", "yes", "on")
        _gmode = "宽判" if _lenient else "严判"
        _mhint = "m:切严判" if _lenient else "m:切宽判"
        mode_tag = "  (auto-advance: on)" if self.auto_advance else ""
        print(f"\\n  {ANSI_DIM}Commands: h:hint  t:tests  l:list  {_mhint}  c:check  r:rerun  x:reset  q:quit  [{_gmode}]{mode_tag}{ANSI_RESET}")'''
    if rold1 in rtext and rold2 in rtext:
        try:
            rtext = rtext.replace(rold1, rnew1, 1).replace(rold2, rnew2, 1)
            pr.write_text(rtext, encoding="utf-8")
            py_compile.compile(str(pr), doraise=True)
            results.append("UI_MODE_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        results.append("UI_MODE_SKIPPED")

# Patch 2.95: Viewport scrolling for `l` list view so 53+ exercises never scroll off-screen
smarker = "# [clings-uestc] viewport scrolling for list view"
if smarker in rtext:
    results.append("LIST_SCROLL_OK")
else:
    sold = '''        for vi, (i, ex, done) in enumerate(visible):
            marker = f"{ANSI_GREEN}\\u2714{ANSI_RESET}" if done else f"{ANSI_RED}\\u2022{ANSI_RESET}"
            is_cursor = vi == cursor
            prefix = f"{ANSI_BOLD_CYAN}\\u25b6{ANSI_RESET}" if is_cursor else " "
            name = ex["name"]
            title = ex["title"]
            lesson = f"L{ex['lesson']:02d}"
            if is_cursor:
                print(f"  {prefix} {marker} {lesson} {ANSI_BOLD}{name:32s}{ANSI_RESET} {ANSI_DIM}{title}{ANSI_RESET}")
            else:
                print(f"  {prefix} {marker} {lesson} {name:32s} {ANSI_DIM}{title}{ANSI_RESET}")'''
    snew = '''        # [clings-uestc] viewport scrolling for list view
        try:
            _rows = __import__("os").get_terminal_size().lines
        except OSError:
            _rows = 24
        _page = max(5, _rows - (9 if search_active else 7))
        _n_vis = len(visible)
        if _n_vis <= _page:
            _start, _end = 0, _n_vis
        else:
            _start = max(0, min(cursor - _page // 2, _n_vis - _page))
            _end = _start + _page
        if _start > 0:
            print(f"  {ANSI_DIM}  \\u2191 ... \\u8fd8\\u6709 {_start} \\u9898 ...{ANSI_RESET}")
        for vi in range(_start, _end):
            i, ex, done = visible[vi]
            marker = f"{ANSI_GREEN}\\u2714{ANSI_RESET}" if done else f"{ANSI_RED}\\u2022{ANSI_RESET}"
            is_cursor = vi == cursor
            prefix = f"{ANSI_BOLD_CYAN}\\u25b6{ANSI_RESET}" if is_cursor else " "
            name = ex["name"]
            title = ex["title"]
            lesson = f"L{ex['lesson']:02d}"
            if is_cursor:
                print(f"  {prefix} {marker} {lesson} {ANSI_BOLD}{name:32s}{ANSI_RESET} {ANSI_DIM}{title}{ANSI_RESET}")
            else:
                print(f"  {prefix} {marker} {lesson} {name:32s} {ANSI_DIM}{title}{ANSI_RESET}")
        if _end < _n_vis:
            print(f"  {ANSI_DIM}  \\u2193 ... \\u8fd8\\u6709 {_n_vis - _end} \\u9898 ...{ANSI_RESET}")'''
    if sold in rtext:
        try:
            rtext = rtext.replace(sold, snew, 1)
            pr.write_text(rtext, encoding="utf-8")
            py_compile.compile(str(pr), doraise=True)
            results.append("LIST_SCROLL_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        results.append("LIST_SCROLL_SKIPPED")

# Patch 3: Strict (default) vs Lenient (CLINGS_LENIENT=1) stdout comparison + hint
pc = Path(inspect.getfile(comp))
ctext = pc.read_text(encoding="utf-8")
cmarker_v2 = "# [clings-uestc] strict/lenient stdout grading v2"
if cmarker_v2 in ctext:
    results.append("LENIENT_OK")
else:
    old_hint_v1 = '''                    "\\n💡 提示: 你的输出在【宽判模式（忽略行末空格与文末换行）】下已通过！\\n"
                    "   - 严判模式下请检查行尾是否多/少空格或缺少末尾换行符 '\\\\n'；\\n"
                    "   - 如需切换为贴近 iCoding 机考的宽判模式，请运行: CLINGS_LENIENT=1 clings\\n"
                    "     (或永久开启: echo 'export CLINGS_LENIENT=1' >> ~/.bashrc && source ~/.bashrc)"'''
    new_hint_v2 = '''                    "\\n💡 提示: 你的输出在【宽判模式（忽略行末空格与文末换行）】下已通过！\\n"
                    "   - 直接按 m 键即可切换为宽判模式并立即重测（再按 m 可切回严判）；\\n"
                    "   - 严判模式下请检查行尾是否多/少空格或缺少末尾换行符 '\\\\n'；\\n"
                    "   - 命令行开启宽判: CLINGS_LENIENT=1 clings"'''
    if "# [clings-uestc] strict/lenient stdout grading" in ctext and old_hint_v1 in ctext:
        try:
            ctext = ctext.replace("# [clings-uestc] strict/lenient stdout grading", cmarker_v2, 1)
            ctext = ctext.replace(old_hint_v1, new_hint_v2, 1)
            pc.write_text(ctext, encoding="utf-8")
            py_compile.compile(str(pc), doraise=True)
            results.append("LENIENT_PATCHED")
        except OSError:
            if "READONLY" not in results:
                results.append("READONLY")
    else:
        cold = '''    # 2. Exact stdout match (only when the field is present).
    if "stdout_b64" in case:
        expected = base64.b64decode(case["stdout_b64"]).decode("utf-8", errors="replace")
        if actual != normalize(expected, trim_ws):
            raise ClingsError(
                f"{label} output mismatch\\n"
                f"stdin:\\n{stdin}"
                f"expected:\\n{expected}"
                f"actual:\\n{actual}"
            )
    elif "stdout" in case:
        expected = case["stdout"]
        if actual != normalize(expected, trim_ws):
            raise ClingsError(
                f"{label} output mismatch\\n"
                f"stdin:\\n{stdin}"
                f"expected:\\n{expected}"
                f"actual:\\n{actual}"
            )'''
        cnew = '''    # 2. Exact stdout match (only when the field is present).
    # [clings-uestc] strict/lenient stdout grading v2
    def _lenient_norm(text: str) -> str:
        t = text.replace("\\r\\n", "\\n")
        return "\\n".join(line.rstrip() for line in t.split("\\n")).rstrip("\\n")

    lenient_mode = os.environ.get("CLINGS_LENIENT", "").strip().lower() in ("1", "true", "yes", "on")

    expected = None
    if "stdout_b64" in case:
        expected = base64.b64decode(case["stdout_b64"]).decode("utf-8", errors="replace")
    elif "stdout" in case:
        expected = case["stdout"]

    if expected is not None:
        if lenient_mode:
            matched = _lenient_norm(stdout) == _lenient_norm(expected)
        else:
            matched = actual == normalize(expected, trim_ws)
        if not matched:
            msg = (
                f"{label} output mismatch\\n"
                f"stdin:\\n{stdin}"
                f"expected:\\n{expected}"
                f"actual:\\n{actual}"
            )
            if not lenient_mode and _lenient_norm(stdout) == _lenient_norm(expected):
                msg += (
                    "\\n💡 提示: 你的输出在【宽判模式（忽略行末空格与文末换行）】下已通过！\\n"
                    "   - 直接按 m 键即可切换为宽判模式并立即重测（再按 m 可切回严判）；\\n"
                    "   - 严判模式下请检查行尾是否多/少空格或缺少末尾换行符 '\\\\n'；\\n"
                    "   - 命令行开启宽判: CLINGS_LENIENT=1 clings"
                )
            raise ClingsError(msg)'''
        if cold in ctext:
            try:
                pc.write_text(ctext.replace(cold, cnew, 1), encoding="utf-8")
                py_compile.compile(str(pc), doraise=True)
                results.append("LENIENT_PATCHED")
            except OSError:
                if "READONLY" not in results:
                    results.append("READONLY")
        else:
            results.append("LENIENT_SKIPPED")

print(",".join(results) if results else "SKIPPED")
PY
)"
    case "$patch_status" in
        *READONLY*)
            warn "clings 安装目录为只读，跳过交互体验补丁（不影响编译评测，可用 clings watch --edit-cmd code 启动）"
            ;;
        *FAILED*)
            warn "clings 交互体验补丁未能应用（不影响编译评测，可用 clings watch --edit-cmd code 启动）"
            ;;
        *PATCHED*)
            ok "已应用 clings 体验优化（WSL 路径点击兼容 + 列表跳题自动打开 + 严判/宽判双模式）"
            ;;
        *OK*)
            ok "clings 体验优化补丁已就绪"
            ;;
        *)
            info "上游 clings 实现已更新，跳过交互补丁"
            ;;
    esac
}

patch_clings_ux

# 5. 运行 clings doctor 冒烟自检
echo ""
info "正在运行 clings doctor 环境自检..."
SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
cd "$SCRIPT_DIR"
clings doctor

# 6. 检查 PATH 提示与下一步指引
echo ""
ok "环境初始化与冒烟自检全部通过！"

case ":$ORIG_PATH:" in
    *":$HOME/.local/bin:"*) ;;
    *)
        echo ""
        warn "检测到 ~/.local/bin 尚未在你的当前 PATH 中。"
        echo "如稍后提示 'clings: command not found'，请先执行："
        echo "  echo 'export PATH=\"\$HOME/.local/bin:\$PATH\"' >> ~/.bashrc && source ~/.bashrc"
        echo "（macOS zsh 用户请把 ~/.bashrc 替换为 ~/.zshrc）"
        ;;
esac

echo ""
printf "${C_BOLD}下一步开始刷题：${C_RESET}\n"
echo "  clings watch --edit-cmd code                 # 推荐：自动在 VS Code 打开当前题目文件"
echo "  clings watch --edit-cmd code --auto-advance  # 连刷：保存通过后自动切到下一题并打开"
echo "  clings list                                  # 查看全部 53 道真题进度"
echo "  clings watch 大一上 --edit-cmd code           # 专刷大一上 C 语言真题（36 题）"
echo "  clings watch 大一下 --edit-cmd code           # 专刷大一下 数据结构真题（17 题）"
echo ""
echo "💡 设为永久默认（之后直接敲 clings 就能自动用 VS Code 打开当前题）："
echo "   echo 'export CLINGS_EDITOR=code' >> ~/.bashrc && source ~/.bashrc"
