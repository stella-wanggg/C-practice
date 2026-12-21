/* 只读测试驱动（请勿修改） */
#include <stdio.h>

int find_max(int n);

int main(void) {
    int n = 0;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }
    printf("%d\n", find_max(n));
    return 0;
}
