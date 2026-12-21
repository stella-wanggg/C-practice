/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int is_prime(int num);
int prime_sum(int a, int b);

static void run_unit_tests(void) {
    assert(is_prime(-5) == 0);
    assert(is_prime(0) == 0);
    assert(is_prime(1) == 0);
    assert(is_prime(2) == 1);
    assert(is_prime(3) == 1);
    assert(is_prime(4) == 0);
    assert(is_prime(9973) == 1);
    assert(prime_sum(1, 1) == 0);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int a = 0, b = 0;
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }
    printf("%d\n", prime_sum(a, b));
    return 0;
}
