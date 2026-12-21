/*
 * 参考答案 — 原题 #208 水质达标天数统计
 * 改动说明: 原题已给代码函数签名漏写了第二个参数 t（写成 qualified(int n)），
 * 与 main() 调用 qualified(N, T) 冲突；现统一修正为 int qualified(int n, int t)。
 */

#include <stdio.h>

int qualified(int n, int t) {
    int count = 0;
    int value = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &value) == 1 && value >= t) {
            count++;
        }
    }
    return count;
}
