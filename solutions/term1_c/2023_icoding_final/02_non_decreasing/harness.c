/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static void run_unit_tests(void) {
    list l1 = {1, {-3}};
    assert(is_non_decreasing(&l1) == 1);

    list l2 = {4, {-5, -5, 0, 10}};
    assert(is_non_decreasing(&l2) == 1);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int n = 0;
    if (scanf("%d", &n) != 1 || n < 0 || n > CAPACITY) {
        return 1;
    }
    list lst;
    lst.len = n;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &lst.data[i]) != 1) {
            return 1;
        }
    }
    if (is_non_decreasing(&lst)) {
        printf("yes\n");
    }
    return 0;
}
