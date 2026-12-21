/*
 * 参考答案 — 原题 #207 十进制转二进制
 * 改动说明: 原参考代码数组大小仅 remainder[10]（N=1000 刚好占满 10 位，N>=1024 会越界），
 * 现扩容为 remainder[32] 以安全支持完整 32 位非负整数。
 */

#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n == 0) {
        printf("0\n");
        return 0;
    }
    int remainder[32];
    int i = 0;
    while (n > 0) {
        remainder[i++] = n % 2;
        n /= 2;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", remainder[j]);
    }
    printf("\n");
    return 0;
}
