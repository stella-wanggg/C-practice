/*
 * 参考答案 — 原题 #204 求倍数的和
 * 改动说明: 原题已给代码漏了 #include <stdio.h>；此处补齐并使用 long long 累加防溢出。
 */

#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long num = 0;
        if (scanf("%lld", &num) != 1) {
            return 1;
        }
        if (num % 3 == 0) {
            sum += num;
        }
    }
    printf("%lld\n", sum);
    return 0;
}
