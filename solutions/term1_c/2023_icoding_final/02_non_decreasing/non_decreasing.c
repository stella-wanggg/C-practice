/*
 * 参考答案 — 原题 #205 线性表是否是非递减序列
 */

#include <stdio.h>
#include "common.h"

int is_non_decreasing(list *lst) {
    for (int i = 0; i < lst->len - 1; i++) {
        if (lst->data[i] > lst->data[i + 1]) {
            printf("%d %d\n", lst->data[i], lst->data[i + 1]);
            return 0;
        }
    }
    return 1;
}
