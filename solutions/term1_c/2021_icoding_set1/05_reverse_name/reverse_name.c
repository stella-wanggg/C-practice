/*
 * 参考答案 — 原题 #137 交换姓和名（一）
 * 改动说明: 使用显式指针/缓冲区解析，并限制宽度防止极端长输入溢出。
 */

#include <stdio.h>

void reverse_name(char *name) {
    char first[128] = {0};
    char last[128] = {0};
    if (sscanf(name, " %127s %127s", first, last) == 2) {
        sprintf(name, "%s, %c.", last, first[0]);
    }
}
