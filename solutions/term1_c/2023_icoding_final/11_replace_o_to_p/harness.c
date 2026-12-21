/* 只读测试驱动（请勿修改） */
#include <stdio.h>

void replace(char *s);

int main(void) {
    char s[1005];
    if (scanf("%1000s", s) != 1) {
        return 1;
    }
    replace(s);
    return 0;
}
