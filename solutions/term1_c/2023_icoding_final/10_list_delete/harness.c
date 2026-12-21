/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static void run_unit_tests(void) {
    list l1 = {1, {42}};
    del(&l1, 42);
    assert(l1.len == 0);

    list l2 = {3, {10, 20, 30}};
    del(&l2, 99); /* 不存在的元素不应破坏原表 */
    assert(l2.len == 3 && l2.data[0] == 10 && l2.data[2] == 30);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    list l, *L = &l;
    if (scanf("%d", &L->len) != 1 || L->len < 0 || L->len > CAPACITY) {
        return 1;
    }
    for (int i = 0; i < L->len; ++i) {
        if (scanf("%d", &L->data[i]) != 1) {
            return 1;
        }
    }
    int val = 0;
    if (scanf("%d", &val) != 1) {
        return 1;
    }
    del(L, val);
    for (int i = 0; i < L->len; ++i) {
        printf("%d ", L->data[i]);
    }
    printf("\n");
    return 0;
}
