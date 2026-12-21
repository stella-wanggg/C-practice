/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

bool is_perfect(unsigned m);

static void print_perfect(unsigned a, unsigned b) {
    int c = 0;
    for (unsigned i = a; i <= b; ++i) {
        if (is_perfect(i)) {
            ++c;
            printf("(%u)", i);
        }
    }
    if (!c) {
        printf("()");
    }
    putchar('\n');
}

static void run_unit_tests(void) {
    assert(!is_perfect(1));
    assert(!is_perfect(2));
    assert(is_perfect(6));
    assert(is_perfect(28));
    assert(is_perfect(496));
    assert(is_perfect(8128));
    assert(!is_perfect(100));
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    unsigned a, b;
    if (scanf("%u%u", &a, &b) != 2) {
        return 1;
    }
    print_perfect(a, b);
    return 0;
}
