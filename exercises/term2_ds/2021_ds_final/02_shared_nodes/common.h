#ifndef DS2_02_SHARED_NODES_H
#define DS2_02_SHARED_NODES_H

typedef struct _node {
    int data;
    struct _node *next;
} node;

typedef struct {
    node *head;
    unsigned len;
} list;

// [待实现] 统计带头结点单链表 La、Lb 公共尾部后缀的结点个数
int list_shared(list *La, list *Lb);

#endif
