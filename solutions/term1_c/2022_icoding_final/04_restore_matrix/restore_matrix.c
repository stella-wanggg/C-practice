/*
 * 参考答案 — 原题 #191 还原压缩的三角方阵
 * 改动说明: 使用精确整数求阶数 n*(n+1)/2 == m（避免浮点 sqrt 潜在舍入误差），
 * 并显式将左上三角置 0，即使 b 初始含脏数据也可正确还原。
 */

#include "common.h"

int restore_matrix(int a[], int b[][MAXN]) {
    int m = 0;
    while (a[m] != 0) {
        m++;
    }
    int n = 0;
    while (n * (n + 1) / 2 < m) {
        n++;
    }

    int idx = 0;
    for (int r = 0; r < n; r++) {
        int zeros = n - 1 - r;
        for (int c = 0; c < zeros; c++) {
            b[r][c] = 0;
        }
        for (int c = zeros; c < n; c++) {
            b[r][c] = a[idx++];
        }
    }
    return n;
}
