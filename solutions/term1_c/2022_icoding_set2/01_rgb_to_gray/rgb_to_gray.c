/*
 * 参考答案 — 原题 #166 数字颜色三元组
 * 改动说明:
 *   原参考代码写成 scanf("%d,%d,%d", &R, &G, &B)，漏掉了输入样例中的左右小括号，
 *   导致读入 "(174,68,200)" 时直接匹配失败。现修复为 scanf("(%d,%d,%d)", ...)。
 */

#include <math.h>
#include <stdio.h>

int main(void) {
    int r, g, b;
    if (scanf("(%d,%d,%d)", &r, &g, &b) != 3) {
        return 1;
    }
    int intensity = (int)round(r * 0.30 + g * 0.59 + b * 0.11);
    printf("(%d,%d,%d)\n", intensity, intensity, intensity);
    return 0;
}
