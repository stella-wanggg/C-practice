/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>

int read_line(char str[], int n);

int main(void) {
    int n = 0;
    if (scanf("%d", &n) != 1 || n < 0 || n > 200) {
        return 1;
    }
    /* 消耗第一行末尾换行符 */
    int c = getchar();
    if (c == '\r') {
        c = getchar();
    }
    (void)c;

    char buf[256];
    memset(buf, '#', sizeof(buf));
    int len = read_line(buf, n);
    /* 验证没有越过 str[n] 写坏哨兵字节 */
    assert(len >= 0 && len <= n);
    assert(buf[len] == '\0');
    assert(buf[n + 1] == '#');

    /* 验证该行已被完整读完（包括超过 n 的多余字符及行尾 '\n'） */
    int trailing = getchar();
    if (trailing != EOF) {
        printf("ERROR: 未读完该行剩余输入 (next char=%d)\n", trailing);
        return 1;
    }

    printf("len=%d str=[%s]\n", len, buf);
    return 0;
}
