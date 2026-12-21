/*
 * 参考答案 — 原题 #206 指定字符的出现次数
 */

#include <stdio.h>

int main(void) {
    char c;
    char s[1005];
    if (scanf(" %c %1000s", &c, s) != 2) {
        return 1;
    }
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == c) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
