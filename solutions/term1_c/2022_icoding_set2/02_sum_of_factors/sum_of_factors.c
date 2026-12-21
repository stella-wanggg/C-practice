/*
 * 参考答案 — 原题 #167 求所有因子之和
 */

unsigned sum_of_factors(unsigned n) {
    unsigned sum = 0;
    for (unsigned i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return sum;
}
