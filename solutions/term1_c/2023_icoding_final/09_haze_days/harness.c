/* 只读测试驱动（请勿修改） */
#include <stdio.h>

int count_qualified_days(int n, int T);

int main(void) {
    int n = 0, t = 0;
    if (scanf("%d%d", &n, &t) != 2) {
        return 1;
    }
    printf("%d\n", count_qualified_days(n, t));
    return 0;
}
