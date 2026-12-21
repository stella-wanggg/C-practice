#ifndef LIST_SORT_COMMON_H
#define LIST_SORT_COMMON_H

typedef struct node {
    int data;
    struct node *next;
} node;

typedef struct {
    node head;
    int length;
} mlist;

// [待实现] 对带头结点的单链表 L 按 data 升序排序
void list_sort(mlist *L);

#endif
