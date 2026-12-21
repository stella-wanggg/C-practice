/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>

void max_min(int a[], int n, int *max, int *min);

static void run_unit_tests(void) {
    int mx = 0, mn = 0;

    int single[] = {-42};
    max_min(single, 1, &mx, &mn);
    assert(mx == -42 && mn == -42);

    int all_neg[] = {-10, -50, -3, -99};
    max_min(all_neg, 4, &mx, &mn);
    assert(mx == -3 && mn == -99);

    int extremes[] = {0, INT_MIN, INT_MAX, -1};
    max_min(extremes, 4, &mx, &mn);
    assert(mx == INT_MAX && mn == INT_MIN);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int n;
    int a[1024];
    if (scanf("%d", &n) != 1 || n <= 0 || n > 1024) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }
    int mx = 0, mn = 0;
    max_min(a, n, &mx, &mn);
    printf("max=%d min=%d\n", mx, mn);
    return 0;
}
