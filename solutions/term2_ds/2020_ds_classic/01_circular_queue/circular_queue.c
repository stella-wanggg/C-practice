/*
 * 参考答案 — 大一下 #113 循环链表表示队列
 * 改动说明:
 *   1. 原参考解答末尾漏了分号 (return true) 导致无法编译，且误将 *LQ 当作头指针而非尾指针，
 *      造成 enter_queue 退化为 O(n) 遍历找尾。
 *   2. 现严格按题干要求采用尾指针实现 O(1) 入队与 O(1) 出队，并在出空最后一个元素时复位 *LQ = head。
 */

#include <stdbool.h>
#include <stdlib.h>
#include "common.h"

bool init_queue(LinkQueue *LQ) {
    if (LQ == NULL) {
        return false;
    }
    *LQ = (LinkQueue)malloc(sizeof(LinkQueueNode));
    if (*LQ == NULL) {
        return false;
    }
    (*LQ)->next = *LQ;
    return true;
}

bool enter_queue(LinkQueue *LQ, ElemType x) {
    if (LQ == NULL || *LQ == NULL) {
        return false;
    }
    LinkQueueNode *new_node = (LinkQueueNode *)malloc(sizeof(LinkQueueNode));
    if (new_node == NULL) {
        return false;
    }
    new_node->data = x;
    new_node->next = (*LQ)->next;
    (*LQ)->next = new_node;
    *LQ = new_node;
    return true;
}

bool leave_queue(LinkQueue *LQ, ElemType *x) {
    if (LQ == NULL || *LQ == NULL || (*LQ)->next == *LQ) {
        return false;
    }
    LinkQueueNode *head = (*LQ)->next;
    LinkQueueNode *front = head->next;
    *x = front->data;
    head->next = front->next;
    if (front == *LQ) {
        *LQ = head;
    }
    free(front);
    return true;
}
