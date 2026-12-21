/*
 * 参考答案 — 原题 #212(弃) 找出最大值
 * 改动说明: 原题脚手架误用 Python 注释符号 "### TODO" 导致 C 编译语法错误，现已清理并规范。
 */

#include <stdio.h>

int find_max(int n) {
    int max = 0;
    int temp = 0;
    if (scanf("%d", &max) != 1) {
        return 0;
    }
    for (int i = 1; i < n; i++) {
        if (scanf("%d", &temp) == 1 && temp > max) {
            max = temp;
        }
    }
    return max;
}
