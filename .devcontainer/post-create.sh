#!/usr/bin/env bash
# GitHub Codespaces / Dev Container 自动初始化脚本
set -euo pipefail

# 确保基础开发工具就绪（cpp 镜像已内置 gcc/gdb/make，这里仅做兜底检查）
if ! command -v gcc >/dev/null 2>&1 || ! command -v gdb >/dev/null 2>&1 || ! command -v python3 >/dev/null 2>&1; then
    sudo apt-get update
    sudo apt-get install -y --no-install-recommends build-essential gdb python3 curl git
fi

# 持久化 ~/.local/bin 到登录 Shell PATH，避免新开终端找不到 clings
for rc in "$HOME/.bashrc" "$HOME/.zshrc"; do
    if [ -f "$rc" ] && ! grep -q '\.local/bin' "$rc"; then
        printf '\nexport PATH="$HOME/.local/bin:$PATH"\n' >> "$rc"
    fi
done

bash setup.sh

cat <<'EOF'

==========================================================
  Codespace 已准备就绪！（已自动开启 CLINGS_EDITOR=code）
  在下方终端直接输入即可自动打开题目文件开刷：
    clings                          # 交互式刷题（自动打开当前题）
    clings watch --auto-advance     # 懒人连刷（做完自动切下一题）
    clings watch 大一上              # 专刷大一上 C 语言（36 题）
    clings watch 大一下              # 专刷大一下 数据结构（17 题）
==========================================================
EOF
