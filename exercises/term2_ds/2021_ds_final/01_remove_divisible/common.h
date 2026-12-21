#ifndef DS2_01_REMOVE_DIVISIBLE_H
#define DS2_01_REMOVE_DIVISIBLE_H

#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    unsigned len;
} list;

// [待实现] 删除顺序表 L 中所有能被 f 整除的元素，保持剩余元素相对顺序并更新 L->len
void remove_elem(list *L, unsigned f);

#endif
