/*
 * 参考答案 — 原题 #214(弃) 逆序输出字符串
 * 改动说明: 补齐末尾换行符 putchar('\n')，与函数名 puts_rev 及 POSIX 行格式保持一致。
 */

#include <stdio.h>

void puts_rev(char *s) {
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    for (int i = len - 1; i >= 0; i--) {
        putchar(s[i]);
    }
    putchar('\n');
}
