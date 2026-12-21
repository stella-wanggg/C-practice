/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int sum_of_factor(int x);
void is_intimate(int m, int n);

static void run_unit_tests(void) {
    assert(sum_of_factor(1) == 0);
    assert(sum_of_factor(6) == 6);
    assert(sum_of_factor(220) == 284);
    assert(sum_of_factor(284) == 220);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int m = 0, n = 0;
    if (scanf("%d%d", &m, &n) != 2) {
        return 1;
    }
    is_intimate(m, n);
    return 0;
}
