#ifndef LIST_DELETE_COMMON_H
#define LIST_DELETE_COMMON_H

#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;

// [待实现] 原地删除顺序表 L 中所有值等于 value 的元素，并更新 L->len
void del(list *L, int value);

#endif
