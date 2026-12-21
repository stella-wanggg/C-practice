/* 只读测试驱动（请勿修改） */
#include <stdio.h>

int qualified(int n, int t);

int main(void) {
    int n = 0, t = 0;
    if (scanf("%d%d", &n, &t) != 2) {
        return 1;
    }
    printf("%d\n", qualified(n, t));
    return 0;
}
