/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

double area(double a, double b, double c);

static void run_unit_tests(void) {
    assert(fabs(area(3.0, 4.0, 5.0) - 6.0) < 1e-6);
    assert(area(1.0, 2.0, 3.0) < 0.0);
    assert(area(0.0, 4.0, 5.0) < 0.0);
    assert(area(-3.0, -4.0, -5.0) < 0.0);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    double a, b, c;
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        return 1;
    }
    double res = area(a, b, c);
    if (res < 0.0) {
        printf("invalid\n");
    } else {
        printf("%.2f\n", res);
    }
    return 0;
}
