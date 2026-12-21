/*
 * 参考答案 — 原题 #212 雾霾天数
 */

#include <stdio.h>

int count_qualified_days(int n, int T) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        int value = 0;
        if (scanf("%d", &value) == 1 && value <= T) {
            count++;
        }
    }
    return count;
}
