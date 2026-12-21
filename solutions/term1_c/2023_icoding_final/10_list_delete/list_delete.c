/*
 * 参考答案 — 原题 #213 线性表查找并删除元素
 * 改动说明:
 *   原题原料存在多重严重 Bug：
 *   1. 原题 main() 读完 val 后遗漏了 del(L, val) 调用；已在 harness.c 中补全。
 *   2. 原题解将签名错写为 int del(list *L, int pos)，函数体内又重定义 pos 并引用未声明变量 value 且缺少 return。
 *   现修正为 void del(list *L, int value)，并增加未找到元素时的防御处理。
 */

#include <stddef.h>
#include "common.h"

void del(list *L, int value) {
    if (L == NULL || L->len <= 0) {
        return;
    }
    int pos = -1;
    for (int i = 0; i < L->len; ++i) {
        if (L->data[i] == value) {
            pos = i;
            break;
        }
    }
    if (pos == -1) {
        return;
    }
    for (int i = pos; i < L->len - 1; ++i) {
        L->data[i] = L->data[i + 1];
    }
    L->len--;
}
