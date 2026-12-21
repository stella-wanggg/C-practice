/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static void run_unit_tests(void) {
    int a[] = {36, 53, 28, 68, 9, 33};
    int exp[] = {36, 28, 53, 9, 33, 68};
    check_tree_level_visit(a, 6);
    for (int i = 0; i < 6; i++) {
        assert(a[i] == exp[i]);
    }
    int one[] = {7};
    check_tree_level_visit(one, 1);
    assert(one[0] == 7);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int n = 0;
    int keys[128];
    if (scanf("%d", &n) != 1 || n < 0 || n > 100) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &keys[i]) != 1) {
            return 1;
        }
    }
    check_tree_level_visit(keys, n);
    for (int i = 0; i < n; i++) {
        if (i > 0) putchar(' ');
        printf("%d", keys[i]);
    }
    putchar('\n');
    return 0;
}
