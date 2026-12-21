/*
 * 参考答案 — 原题 #189 完全数
 * 改动说明:
 *   原参考代码将 sum 初始化为 1 且未特判 m <= 1，导致 is_perfect(1) 误判为 true，
 *   连题面样例 1 (1 30) 都会错输出 "(1)(6)(28)"。现添加 if (m <= 1) return false; 修复该 Bug。
 */

#include <stdbool.h>

bool is_perfect(unsigned m) {
    if (m <= 1) {
        return false;
    }
    unsigned sum = 1;
    for (unsigned i = 2; i <= m / 2; ++i) {
        if (m % i == 0) {
            sum += i;
        }
    }
    return sum == m;
}
