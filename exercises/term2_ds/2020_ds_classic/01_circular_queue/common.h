#ifndef DS1_01_CIRCULAR_QUEUE_H
#define DS1_01_CIRCULAR_QUEUE_H

#include <stdbool.h>

typedef int ElemType;

typedef struct _QueueNode {
    ElemType data;
    struct _QueueNode *next;
} LinkQueueNode, *LinkQueue;

// [待实现] 初始化带头结点的循环链队列（使 *LQ 指向头结点且 next 指向自身），成功返回 true
bool init_queue(LinkQueue *LQ);
// [待实现] 将元素 x 插入队尾并更新尾指针 *LQ，成功返回 true，分配失败返回 false
bool enter_queue(LinkQueue *LQ, ElemType x);
// [待实现] 队头元素出队并写入 *x（空队返回 false；最后一个元素出队后 *LQ 需指回头结点）
bool leave_queue(LinkQueue *LQ, ElemType *x);

#endif
