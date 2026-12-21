/*
 * 参考答案 — 原题 #211 亲密数对判断
 */

#include <stdio.h>

int sum_of_factor(int x) {
    int sum = 0;
    for (int i = 1; i <= x / 2; i++) {
        if (x % i == 0) {
            sum += i;
        }
    }
    return sum;
}

void is_intimate(int m, int n) {
    int sum_m = sum_of_factor(m);
    int sum_n = sum_of_factor(n);
    if (sum_m == n && sum_n == m) {
        printf("%d %d\n", n, m);
    } else {
        printf("not\n");
    }
}
