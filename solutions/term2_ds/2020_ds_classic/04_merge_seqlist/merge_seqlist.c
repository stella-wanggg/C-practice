/*
 * 参考答案 — 大一下 #160 合并顺序表
 * 改动说明:
 *   1. 原参考解答的 merge() 函数漏掉了更新 LC->last = k - 1，导致 LC 长度未定义；现已修复。
 *   2. printList() 改为 print_num("%d ", L->elem[i]) 以按题面样例在元素间输出空格。
 *   3. inputData() 补充容量上限 MAXSIZE 检查防越界。
 */

#include "common.h"

void initList(SeqList *L) {
    L->last = -1;
}

void printList(SeqList *L) {
    for (int i = 0; i <= L->last; i++) {
        print_num("%d ", L->elem[i]);
    }
}

void inputData(SeqList *L) {
    int ipt = -1;
    read_num("%d", &ipt);
    while (ipt >= 0 && L->last + 1 < MAXSIZE) {
        L->elem[++L->last] = ipt;
        read_num("%d", &ipt);
    }
}

void merge(SeqList *LA, SeqList *LB, SeqList *LC) {
    int i = 0, j = 0, k = 0;
    while (i <= LA->last && j <= LB->last && k < MAXSIZE) {
        if (LA->elem[i] <= LB->elem[j]) {
            LC->elem[k++] = LA->elem[i++];
        } else {
            LC->elem[k++] = LB->elem[j++];
        }
    }
    while (i <= LA->last && k < MAXSIZE) {
        LC->elem[k++] = LA->elem[i++];
    }
    while (j <= LB->last && k < MAXSIZE) {
        LC->elem[k++] = LB->elem[j++];
    }
    LC->last = k - 1;
}
