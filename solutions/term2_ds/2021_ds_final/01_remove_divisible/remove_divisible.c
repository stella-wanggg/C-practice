/*
 * 参考答案 — 大一下 #176 整除移除
 * 改动说明:
 *   原参考解答直接写 L->elem[i] % f != 0，当 elem[i] 为负数时会因 C 算术类型提升
 *   被转换为 unsigned 导致负数取模错误（例如 -3 % 3u == 1 != 0），且触发 -Wsign-compare 警告。
 *   现强制使用 (int)f 取模，并使用 unsigned 下标 i、j 消除告警。
 */

#include "common.h"

void remove_elem(list *L, unsigned f) {
    unsigned j = 0;
    int divisor = (int)f;
    for (unsigned i = 0; i < L->len; i++) {
        if (L->elem[i] % divisor != 0) {
            L->elem[j++] = L->elem[i];
        }
    }
    L->len = j;
}
