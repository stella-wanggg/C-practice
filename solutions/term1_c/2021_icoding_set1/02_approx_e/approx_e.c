/*
 * 参考答案 — 原题 #134 求e的近似值
 * 改动说明:
 *   1. 原答案 printf 末尾未输出换行符，现补齐 "\n" 以符合 POSIX 文本行约定。
 *   2. 使用 double 存储阶乘项 mul，可安全处理 n >= 13 不发生整型溢出。
 */

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    double e = 1.0, mul = 1.0;
    for (int i = 1; i <= n; i++) {
        mul *= i;
        e += 1.0 / mul;
    }
    printf("Approximation of e: %.5f\n", e);
    return 0;
}
