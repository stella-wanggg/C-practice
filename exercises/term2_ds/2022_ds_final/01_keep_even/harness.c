/* 只读测试驱动（请勿修改） */
#include <stdio.h>
#include "common.h"

int main(void) {
    list L;
    if (scanf("%d", &L.len) != 1 || L.len < 0 || L.len > MAXLEN) {
        return 1;
    }
    for (int i = 0; i < L.len; i++) {
        if (scanf("%d", &L.elem[i]) != 1) {
            return 1;
        }
    }
    keep_even(&L);
    if (L.len == 0) {
        printf("EMPTY\n");
    } else {
        for (int i = 0; i < L.len; i++) {
            if (i > 0) putchar(' ');
            printf("%d", L.elem[i]);
        }
        putchar('\n');
    }
    return 0;
}
