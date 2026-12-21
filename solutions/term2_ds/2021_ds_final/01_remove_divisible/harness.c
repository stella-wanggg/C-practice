/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static void run_unit_tests(void) {
    list empty = {{0}, 0};
    remove_elem(&empty, 2);
    assert(empty.len == 0);

    list negs = {{-6, -5, -3, 0, 3, 4}, 6};
    remove_elem(&negs, 3);
    assert(negs.len == 2 && negs.elem[0] == -5 && negs.elem[1] == 4);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    unsigned n = 0, f = 2;
    if (scanf("%u %u", &n, &f) != 2 || n > MAXLEN) {
        return 1;
    }
    list L;
    L.len = n;
    for (unsigned i = 0; i < n; i++) {
        if (scanf("%d", &L.elem[i]) != 1) {
            return 1;
        }
    }
    remove_elem(&L, f);
    if (L.len == 0) {
        printf("EMPTY\n");
    } else {
        for (unsigned i = 0; i < L.len; i++) {
            if (i > 0) putchar(' ');
            printf("%d", L.elem[i]);
        }
        putchar('\n');
    }
    return 0;
}
