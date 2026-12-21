/*
 * 参考答案 — 大一下 #178 反转字符串
 * 改动说明: 原参考解答用 char c 且仅判 c != '.'，缺少 EOF 防护；
 * 现改为 int c 并判断 c != '.' && c != EOF，防止异常无点号输入死循环。
 */

#include <stdio.h>
#include "common.h"

void reverse(stack *S) {
    int c = getchar();
    while (c != '.' && c != EOF) {
        push(S, (char)c);
        c = getchar();
    }
    while (!empty(S)) {
        putchar(pop(S));
    }
}
