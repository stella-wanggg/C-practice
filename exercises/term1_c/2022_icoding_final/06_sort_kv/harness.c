/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static pair kv[128];

static void print_kv(const pair arr[], int n) {
    for (int i = 0; i < n; ++i) {
        printf("(%s=>%d)", arr[i].key, arr[i].value);
    }
    putchar('\n');
}

static void run_unit_tests(void) {
    pair one[1] = {{"only", 42}};
    sort_kv(one, 0);
    sort_kv(one, 1);
    assert(strcmp(one[0].key, "only") == 0 && one[0].value == 42);

    pair two[2] = {{"b", 1}, {"a", -5}};
    sort_kv(two, 2);
    assert(strcmp(two[0].key, "a") == 0 && two[0].value == -5);
    assert(strcmp(two[1].key, "b") == 0 && two[1].value == 1);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int n = 0;
    if (scanf("%d", &n) != 1 || n < 0 || n > 128) {
        return 1;
    }
    for (int i = 0; i < n; ++i) {
        if (scanf("%29s%d", kv[i].key, &kv[i].value) != 2) {
            return 1;
        }
    }
    sort_kv(kv, n);
    print_kv(kv, n);
    return 0;
}
