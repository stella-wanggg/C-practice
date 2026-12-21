/*
 * 参考答案 — 大一下 #197 保留线性表中偶数
 */

#include "common.h"

void keep_even(list *L) {
    int j = 0;
    for (int i = 0; i < L->len; i++) {
        if (L->elem[i] % 2 == 0) {
            L->elem[j++] = L->elem[i];
        }
    }
    L->len = j;
}
