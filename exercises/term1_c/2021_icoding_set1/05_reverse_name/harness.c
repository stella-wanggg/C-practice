/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

void reverse_name(char *name);

static void run_unit_tests(void) {
    char s1[128] = "William Clinton";
    reverse_name(s1);
    assert(strcmp(s1, "Clinton, W.") == 0);

    char s2[128] = "   Lloyd    Fosdick   ";
    reverse_name(s2);
    assert(strcmp(s2, "Fosdick, L.") == 0);

    char s3[128] = "A B";
    reverse_name(s3);
    assert(strcmp(s3, "B, A.") == 0);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    char buf[256];
    if (!fgets(buf, (int)sizeof(buf), stdin)) {
        return 1;
    }
    size_t len = strlen(buf);
    while (len > 0 && (buf[len - 1] == '\n' || buf[len - 1] == '\r')) {
        buf[--len] = '\0';
    }
    reverse_name(buf);
    printf("%s\n", buf);
    return 0;
}
