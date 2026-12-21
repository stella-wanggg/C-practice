/* 只读测试驱动（请勿修改） */
#include <stdio.h>

void merge_2in1(const int *a, int lena, const int *b, int lenb, int *c);

int main(void) {
    int lena = 0, lenb = 0;
    int a[256], b[256], c[512];
    if (scanf("%d", &lena) != 1 || lena < 0 || lena > 256) {
        return 1;
    }
    for (int i = 0; i < lena; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    if (scanf("%d", &lenb) != 1 || lenb < 0 || lenb > 256) {
        return 1;
    }
    for (int i = 0; i < lenb; i++) {
        if (scanf("%d", &b[i]) != 1) return 1;
    }
    merge_2in1(a, lena, b, lenb, c);
    int total = lena + lenb;
    if (total == 0) {
        printf("EMPTY\n");
    } else {
        for (int i = 0; i < total; i++) {
            if (i > 0) putchar(' ');
            printf("%d", c[i]);
        }
        putchar('\n');
    }
    return 0;
}
