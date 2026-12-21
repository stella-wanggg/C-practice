#ifndef DS2_05_CSTREE_LEVEL_ORDER_H
#define DS2_05_CSTREE_LEVEL_ORDER_H

#include <stdbool.h>

typedef struct csnode {
    char data;
    struct csnode *first;
    struct csnode *sibling;
} csnode, *cstree;

typedef struct {
    void *items[256];
    int front;
    int rear;
} queue;

// [已提供] 将指针 v 入队到队列 Q；队满返回 false，否则返回 true
bool queue_enter(queue *Q, void *v);
// [已提供] 队头元素出队并返回该指针（调用前需确保队非空）
void *queue_leave(queue *Q);
// [已提供] 判断队列 Q 是否为空；空返回 true，否则返回 false
bool queue_empty(queue *Q);
// [已提供] 访问孩子-兄弟树结点 node（输出 node->data）
void visit(cstree node);

// [待实现] 借助队列 Q 按层次遍历孩子-兄弟表示的树 root，对每个结点调用 visit
void layer(cstree root, queue *Q);

#endif
