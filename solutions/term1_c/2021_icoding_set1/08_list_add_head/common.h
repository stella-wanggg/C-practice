#ifndef LIST_ADD_HEAD_COMMON_H
#define LIST_ADD_HEAD_COMMON_H

struct node {
    int value;
    struct node *next;
};

// [待实现] 申请新节点存 n 并头插到 list 前端，返回新的表头指针
struct node *add_list(struct node *list, int n);

#endif
