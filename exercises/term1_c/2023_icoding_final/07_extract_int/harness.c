/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int get_int(char *s);

static void run_unit_tests(void) {
    char s1[] = "abc000def";
    assert(get_int(s1) == 0);
    char s2[] = "007bond";
    assert(get_int(s2) == 7);
    char s3[] = "end99";
    assert(get_int(s3) == 99);
    char s4[] = "no_digits_here";
    assert(get_int(s4) == 0);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    char s[1005];
    if (scanf("%1000s", s) != 1) {
        return 1;
    }
    printf("%d\n", get_int(s));
    return 0;
}
