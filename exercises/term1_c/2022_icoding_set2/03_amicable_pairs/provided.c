/* 只读预置函数实现（请勿修改） */
unsigned sum_of_factors(unsigned n) {
    unsigned sum = 0;
    for (unsigned i = 1; i <= n / 2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return sum;
}
