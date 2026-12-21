/*
 * 参考答案 — 原题 #215(弃) 没电梯真的很烦
 * 改动说明: 改用清晰的 O(1) 空间迭代写法，避免原题 fib[0]=1, fib[1]=2 造成的下标错位困惑，
 * 并正确支持 n = 0 边界返回 1。
 */

int how_many_plans(int n) {
    if (n <= 1) {
        return 1;
    }
    int prev2 = 1; /* f(0) */
    int prev1 = 1; /* f(1) */
    for (int i = 2; i <= n; i++) {
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}
