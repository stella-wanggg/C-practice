/*
 * 参考答案 — 大一下 #163 线性探测法
 * 改动说明:
 *   1. 原参考解答函数签名漏写了参数 int n，且使用了非标准的微软函数 printf_s；
 *   2. 现统一为标准 C11 printf，支持 n <= 13 任意长度并在末尾输出换行符。
 */

#include <stdio.h>
#include <stdlib.h>

#define SIZE 13

void print_hash_array(int arr[], int n) {
    int hash_table[SIZE] = {0};
    int limit = (n > SIZE) ? SIZE : n;
    for (int i = 0; i < limit; i++) {
        int key = ((arr[i] % SIZE) + SIZE) % SIZE;
        while (hash_table[key] != 0) {
            key = (key + 1) % SIZE;
        }
        hash_table[key] = arr[i];
    }
    for (int i = 0; i < SIZE; ++i) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", hash_table[i]);
    }
    putchar('\n');
}
