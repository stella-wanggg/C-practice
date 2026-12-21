/*
 * 参考答案 — 大一下 #182 哈希排序
 * 改动说明: 增加 calloc 返回值非空校验，提高内存分配健壮性。
 */

#include <stdlib.h>

void xsort(unsigned *a, unsigned n) {
    if (n == 0) {
        return;
    }
    unsigned m = 0;
    for (unsigned i = 0; i < n; ++i) {
        if (a[i] > m) {
            m = a[i];
        }
    }
    unsigned *count = (unsigned *)calloc((size_t)m + 1, sizeof(unsigned));
    if (count == NULL) {
        return;
    }
    for (unsigned i = 0; i < n; ++i) {
        count[a[i]]++;
    }
    unsigned idx = 0;
    for (unsigned i = 1; i <= m; ++i) {
        while (count[i] > 0) {
            a[idx++] = i;
            count[i]--;
        }
    }
    free(count);
}
