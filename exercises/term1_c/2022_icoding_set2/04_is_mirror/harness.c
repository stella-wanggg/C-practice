/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int is_mirror(char *s1, char *s2);

static void run_unit_tests(void) {
    char e1[] = "", e2[] = "";
    assert(is_mirror(e1, e2) == 1);

    char a1[] = "a", a2[] = "a", a3[] = "A";
    assert(is_mirror(a1, a2) == 1);
    assert(is_mirror(a1, a3) == 0);

    char m1[] = "abcde", m2[] = "edcba", m3[] = "edcb", m4[] = "edcbA";
    assert(is_mirror(m1, m2) == 1);
    assert(is_mirror(m1, m3) == 0);
    assert(is_mirror(m1, m4) == 0);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    char s1[256], s2[256];
    if (scanf("%255s %255s", s1, s2) != 2) {
        return 1;
    }
    printf("%d\n", is_mirror(s1, s2));
    return 0;
}
