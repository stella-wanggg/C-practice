/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static int a[MAXN];
static int b[MAXN][MAXN];

static void run_unit_tests(void) {
    /* 先填入脏数据，验证学生正确将左上三角清 0 */
    memset(b, 0x7f, sizeof(b));
    int a1[] = {5, 0};
    assert(restore_matrix(a1, b) == 1);
    assert(b[0][0] == 5);

    memset(b, 0x7f, sizeof(b));
    int a2[] = {1, 2, 3, 0};
    assert(restore_matrix(a2, b) == 2);
    assert(b[0][0] == 0 && b[0][1] == 1 && b[1][0] == 2 && b[1][1] == 3);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int i = 0;
    while (i < MAXN && scanf("%d", &a[i]) == 1) {
        if (a[i] == 0) {
            break;
        }
        ++i;
    }
    memset(b, 0x7f, sizeof(b));
    int n = restore_matrix(a, b);
    for (int r = 0; r < n; ++r) {
        for (int c = 0; c < n; ++c) {
            printf("%d ", b[r][c]);
        }
    }
    putchar('\n');
    return 0;
}
