/*
 * [大一下 #199] 链地址法哈希冲突 hashing (B类)  [ds3_03_hash_chaining]
 *
 * [题目描述]
 *   创建一个使用链地址法（头插法）解决冲突的哈希表（结构 hashnode 与表长宏 #define P 13 见 common.h）：
 *
 *   void hashing(hashnode *ht[], int *keys, int n);
 *
 *   - ht：长度为 P 的链表头指针数组（已初始化为全 NULL）；
 *   - keys：待散列的整数键值数组，长度为 n；
 *   - 散列函数 $H(k) = ((k \bmod P) + P) \bmod P$，每次插入均采用头插法。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #define P 13
 *
 *   typedef struct hashnode {
 *       int key;
 *       struct hashnode *next;
 *   } hashnode;
 *
 *   // [待实现] 将 keys[0..n-1] 按 h(k)=k%P 用拉链法插入哈希表 ht[0..P-1]
 *   void hashing(hashnode *ht[], int *keys, int n);
 *
 * [实现要求]
 *   使用宏定义表长 P = 13，将 keys[0..n-1] 用链地址法（头插法）插入哈希表 ht 中（ht 指针数组已初始化为全 NULL）。
 *
 * [边界与坑点]
 *   - 注意参数 n 是 keys 的长度而非 ht 的长度；
 *   - 若包含负数键值，散列下标应写成 ((keys[i] % P) + P) % P 防止负下标越界；
 *   - 同槽位冲突时新结点必须头插到 ht[hashval] 链表表头。
 */

#include <stdlib.h>
#include "common.h"

void hashing(hashnode *ht[], int *keys, int n) {
#error TODO: 逐个为 keys[i] 分配 hashnode 并按头插法插入 ht[hashval]（完成后删除本行）
}
