/*
 * [大一上 #136] 输入数组找出最大最小 (A类)  [s1_04_max_min_main]
 *
 * [题目描述]
 *   编写 main 函数，要求用户输入 10 个整数存入数组，调用已预置的函数 max_min 找出数组中的最大值和最小值并输出。
 *
 * [已提供的预置函数 (provided.c，请勿修改)]
 *   // [已提供] 找出数组 a[0..n-1] 的最大值与最小值，分别存入 *max 和 *min
 *   void max_min(int a[], int n, int *max, int *min);
 *
 * [实现要求]
 *   无需打印输入提示语。直接调用 provided.c 中已实现的 max_min(a, 10, &max, &min)，输出两行：
 *   Largest: <最大值>\n
 *   Smallest: <最小值>\n
 *
 * [边界与坑点]
 *   - 10 个整数可能全为负数、全为 0 或包含大跨度正负数。
 */

#include <stdio.h>

/* 已由 provided.c 实现，请勿删除此声明 */
void max_min(int a[], int n, int *max, int *min);

int main(void) {
#error TODO: 读入 10 个整数，调用 max_min 并按要求输出（完成后删除本行）

    return 0;
}
