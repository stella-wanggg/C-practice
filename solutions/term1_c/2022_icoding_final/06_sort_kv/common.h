#ifndef SORT_KV_COMMON_H
#define SORT_KV_COMMON_H

typedef struct {
    char key[30];
    int value;
} pair;

// [待实现] 对长度为 n 的 kv 数组按 value 升序排序（相同 value 按 key 字典序升序）
void sort_kv(pair kv[], int n);

#endif
