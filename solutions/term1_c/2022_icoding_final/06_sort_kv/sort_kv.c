/*
 * 参考答案 — 原题 #193 键值对数组排序
 */

#include <string.h>
#include "common.h"

void sort_kv(pair kv[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(kv[j].key, kv[j + 1].key) > 0) {
                pair temp = kv[j];
                kv[j] = kv[j + 1];
                kv[j + 1] = temp;
            }
        }
    }
}
