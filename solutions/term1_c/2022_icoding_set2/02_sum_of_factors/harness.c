/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

unsigned sum_of_factors(unsigned n);

static void run_unit_tests(void) {
    assert(sum_of_factors(1) == 0);
    assert(sum_of_factors(2) == 1);
    assert(sum_of_factors(6) == 6);
    assert(sum_of_factors(220) == 284);
    assert(sum_of_factors(284) == 220);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    unsigned n = 0;
    if (scanf("%u", &n) != 1) {
        return 1;
    }
    printf("%u\n", sum_of_factors(n));
    return 0;
}
