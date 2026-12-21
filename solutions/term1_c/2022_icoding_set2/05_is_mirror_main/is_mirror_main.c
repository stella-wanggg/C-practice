/*
 * 参考答案 — 原题 #170 输入字符串并判断镜像
 */

#include <stdio.h>

int is_mirror(char *s1, char *s2);

int main(void) {
    char s1[256], s2[256];
    if (scanf("%255s %255s", s1, s2) != 2) {
        return 1;
    }
    if (is_mirror(s1, s2)) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
    return 0;
}
