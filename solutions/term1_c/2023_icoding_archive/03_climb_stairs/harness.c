/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int how_many_plans(int n);

static void run_unit_tests(void) {
    assert(how_many_plans(0) == 1);
    assert(how_many_plans(1) == 1);
    assert(how_many_plans(2) == 2);
    assert(how_many_plans(5) == 8);
    assert(how_many_plans(30) == 1346269);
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
    printf("%d\n", how_many_plans(n));
    return 0;
}
