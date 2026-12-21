#!/usr/bin/env bash
# 将 exercises/ 中每道题的只读辅助文件 (harness.c / provided.c / common.h)
# 同步到 solutions/ 对应镜像目录，确保 `clings check --solutions` 零引擎改动直接运行。
set -euo pipefail

ROOT="$(cd "$(dirname "$0")/.." && pwd)"
count=0

for helper in harness.c provided.c common.h; do
    while IFS= read -r -d '' src; do
        rel="${src#"$ROOT/exercises/"}"
        dst="$ROOT/solutions/$rel"
        mkdir -p "$(dirname "$dst")"
        cp "$src" "$dst"
        count=$((count + 1))
    done < <(find "$ROOT/exercises" -type f -name "$helper" -print0)
done

echo "Synced $count helper file(s) from exercises/ to solutions/."
