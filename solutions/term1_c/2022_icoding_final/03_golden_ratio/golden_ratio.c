/*
 * 参考答案 — 原题 #190 斐波那契
 * 改动说明:
 *   原参考代码使用变长数组 int fib[n]（VLA），现改用 O(1) 空间的迭代双变量实现，
 *   避免 VLA 兼容性与栈空间问题，并使用 long long 支持更大 n 而不溢出。
 */

double phi(int n) {
    long long prev = 1; /* F_{i-1} */
    long long curr = 1; /* F_i */
    for (int i = 3; i <= n; i++) {
        long long next = prev + curr;
        prev = curr;
        curr = next;
    }
    return (double)prev / (double)curr;
}
