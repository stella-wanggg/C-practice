/*
 * 参考答案 — 原题 #215 区间之内的质数之和
 * 改动说明: 使用整数条件 i * i <= num 替代浮点 sqrt 强转，彻底规避浮点精度截断风险。
 */

int is_prime(int num) {
    if (num <= 1) {
        return 0;
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int prime_sum(int a, int b) {
    int sum = 0;
    for (int i = a; i <= b; i++) {
        if (is_prime(i)) {
            sum += i;
        }
    }
    return sum;
}
