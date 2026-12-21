/*
 * 参考答案 — 原题 #136 输入数组找出最大最小
 * 改动说明: 补齐 Smallest 输出末尾的换行符 "\n"，使输出符合标准行格式。
 */

#include <stdio.h>

void max_min(int a[], int n, int *max, int *min);

int main(void) {
    int a[10], min = 0, max = 0;
    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }
    max_min(a, 10, &max, &min);
    printf("Largest: %d\nSmallest: %d\n", max, min);
    return 0;
}
