/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

double phi(int n);

static void run_unit_tests(void) {
    assert(fabs(phi(2) - 1.0) < 1e-9);
    assert(fabs(phi(3) - 0.5) < 1e-9);
    assert(fabs(phi(8) - 13.0 / 21.0) < 1e-9);
    assert(fabs(phi(20) - 4181.0 / 6765.0) < 1e-9);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int n = 0;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    printf("%.5f\n", phi(n));
    return 0;
}
