/*
 * 参考答案 — 原题 #214 容不得 O
 * 改动说明: 补齐末尾换行符 putchar('\n')，避免与终端提示符粘连；不使用 <string.h> 库函数。
 */

#include <stdio.h>

void replace(char *s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'O') {
            s[i] = 'P';
        }
        putchar(s[i]);
    }
    putchar('\n');
}
