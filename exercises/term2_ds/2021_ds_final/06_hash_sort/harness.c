/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

void xsort(unsigned *a, unsigned n);

static void run_unit_tests(void) {
    unsigned dummy[1] = {99};
    xsort(dummy, 0);
    assert(dummy[0] == 99);
    xsort(dummy, 1);
    assert(dummy[0] == 99);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    unsigned n = 0;
    unsigned a[1024];
    if (scanf("%u", &n) != 1 || n > 1024) {
        return 1;
    }
    for (unsigned i = 0; i < n; i++) {
        if (scanf("%u", &a[i]) != 1) {
            return 1;
        }
    }
    xsort(a, n);
    if (n == 0) {
        printf("EMPTY\n");
    } else {
        for (unsigned i = 0; i < n; i++) {
            if (i > 0) putchar(' ');
            printf("%u", a[i]);
        }
        putchar('\n');
    }
    return 0;
}
