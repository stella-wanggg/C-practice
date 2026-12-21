#ifndef DS3_01_KEEP_EVEN_H
#define DS3_01_KEEP_EVEN_H

#define MAXLEN 128

typedef struct {
    int elem[MAXLEN];
    int len;
} list;

// [待实现] 原地删除顺序表 L 中所有奇数，仅保留偶数并保持原有顺序，更新 L->len
void keep_even(list *L);

#endif
