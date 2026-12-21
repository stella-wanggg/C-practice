/*
 * 参考答案 — 原题 #168 亲密数对
 * 改动说明:
 *   原参考代码输出为 "(%u,%u) " 带多余空格，与题面要求的 "(a,b)(c,d)..." 不一致；
 *   现严格按题面格式修正为 "(%u,%u)"。
 */

#include <stdio.h>

unsigned sum_of_factors(unsigned n);

int main(void) {
    unsigned n;
    if (scanf("%u", &n) != 1) {
        return 1;
    }
    for (unsigned a = 1; a <= n; a++) {
        unsigned b = sum_of_factors(a);
        if (a < b && sum_of_factors(b) == a) {
            printf("(%u,%u)", a, b);
        }
    }
    printf("\n");
    return 0;
}
