#ifndef NON_DECREASING_COMMON_H
#define NON_DECREASING_COMMON_H

#define CAPACITY 128

typedef struct {
    int len;
    int data[CAPACITY];
} list;

// [待实现] 判断顺序表 lst 是否非递减有序；是返回 1，否则返回 0
int is_non_decreasing(list *lst);

#endif
