/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

#define MAXN 512

void trim(char *s, char *t);

static void run_unit_tests(void) {
    char out[MAXN + 1];

    char s1[] = "";
    trim(s1, out);
    assert(strcmp(out, "") == 0);

    char s2[] = "     ";
    trim(s2, out);
    assert(strcmp(out, "") == 0);

    char s3[] = "  a  ";
    trim(s3, out);
    assert(strcmp(out, "a") == 0);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    char s[MAXN + 1], t[MAXN + 1];
    if (!fgets(s, MAXN, stdin)) {
        s[0] = '\0';
    }
    char *p = strchr(s, '\n');
    if (p) {
        *p = '\0';
    }
    p = strchr(s, '\r');
    if (p) {
        *p = '\0';
    }
    trim(s, t);
    printf("(%s)\n", t);
    return 0;
}
