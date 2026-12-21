/* 只读预置函数实现（请勿修改） */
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

void reverse_name(char *name) {
    char first[128] = {0};
    char last[128] = {0};
    if (sscanf(name, " %127s %127s", first, last) == 2) {
        sprintf(name, "%s, %c.", last, first[0]);
    }
}
