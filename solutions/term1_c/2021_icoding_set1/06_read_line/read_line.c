/*
 * 参考答案 — 原题 #138 交换姓和名（二）
 * 改动说明:
 *   原参考代码将 ch 声明为 char 且仅判断 != '\n'，在输入无尾换行到达 EOF 时会陷入死循环。
 *   现修复为 int ch 并同时判断 ch != '\n' && ch != EOF。
 */

#include <stdio.h>

int read_line(char str[], int n) {
    int i = 0;
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (i < n) {
            str[i++] = (char)ch;
        }
    }
    str[i] = '\0';
    return i;
}
