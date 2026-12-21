/*
 * 参考答案 — 原题 #171 链表-排序
 * 改动说明:
 *   原参考代码将 current 初始化为 &(L->head)，错误地将哨兵头结点的 data 当作首元素参与排序
 *   且漏掉了尾结点。现修复为从首数据结点 L->head.next 开始比较，并增加 L == NULL 防御检查。
 */

#include <stddef.h>
#include "common.h"

void list_sort(mlist *L) {
    if (L == NULL || L->length <= 1) {
        return;
    }

    for (int i = 0; i < L->length - 1; i++) {
        node *current = L->head.next;
        for (int j = 0; j < L->length - 1 - i; j++) {
            node *next = current->next;
            if (current->data > next->data) {
                int temp = current->data;
                current->data = next->data;
                next->data = temp;
            }
            current = next;
        }
    }
}
