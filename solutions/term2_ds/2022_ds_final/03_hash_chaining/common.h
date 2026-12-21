#ifndef DS3_03_HASH_CHAINING_H
#define DS3_03_HASH_CHAINING_H

#define P 13

typedef struct hashnode {
    int key;
    struct hashnode *next;
} hashnode;

// [待实现] 将 keys[0..n-1] 按 h(k)=k%P 用拉链法插入哈希表 ht[0..P-1]
void hashing(hashnode *ht[], int *keys, int n);

#endif
