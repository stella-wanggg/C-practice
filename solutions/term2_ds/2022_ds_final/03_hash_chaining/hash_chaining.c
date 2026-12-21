/*
 * 参考答案 — 大一下 #199 哈希冲突（链地址法）
 * 改动说明: 兼容负整数键值 ((keys[i] % P) + P) % P，避免负数取模产生负下标越界。
 */

#include <stdlib.h>
#include "common.h"

void hashing(hashnode *ht[], int *keys, int n) {
    for (int i = 0; i < n; i++) {
        hashnode *newnode = (hashnode *)malloc(sizeof(hashnode));
        if (newnode == NULL) {
            return;
        }
        int hashval = ((keys[i] % P) + P) % P;
        newnode->key = keys[i];
        newnode->next = ht[hashval];
        ht[hashval] = newnode;
    }
}
