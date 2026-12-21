/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

#define MAXN 32

void intersect(int *A, int *B, int *C);

static void input_set(int *S) {
    int i = 0, v = 0;
    do {
        if (scanf("%d", &v) != 1) {
            break;
        }
        if (i < MAXN - 1) {
            S[i++] = v;
        }
    } while (v != -1);
    if (i > 0) {
        S[i - 1] = 0;
    } else {
        S[0] = 0;
    }
}

static void run_unit_tests(void) {
    int a1[] = {1, 3, 5, 0};
    int b1[] = {2, 4, 6, 0};
    int c1[MAXN];
    intersect(a1, b1, c1);
    assert(c1[0] == 0);

    int a2[] = {7, 2, 9, 0};
    int b2[] = {9, 7, 0};
    int c2[MAXN];
    intersect(a2, b2, c2);
    assert(c2[0] == 7 && c2[1] == 9 && c2[2] == 0);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int A[MAXN], B[MAXN], C[MAXN];
    input_set(A);
    input_set(B);
    intersect(A, B, C);
    for (int i = 0; C[i] != 0; ++i) {
        printf("%d ", C[i]);
    }
    printf("\n");
    return 0;
}
