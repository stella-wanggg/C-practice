# [大一下 #199] 链地址法哈希冲突 hashing (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds3_03_hash_chaining`
- **作答方式**：B 类（函数题：仅编辑 `hash_chaining.c`，测试驱动见只读 `harness.c`）

## 题目描述

创建一个使用**链地址法（头插法）**解决冲突的哈希表（结构 `hashnode` 与表长宏 `#define P 13` 见 `common.h`）：

```c
void hashing(hashnode *ht[], int *keys, int n);
```

- `ht`：长度为 `P` 的链表头指针数组（已初始化为全 `NULL`）；
- `keys`：待散列的整数键值数组，长度为 `n`；
- 散列函数 $H(k) = ((k \bmod P) + P) \bmod P$，每次插入均采用**头插法**。

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
#define P 13

typedef struct hashnode {
    int key;
    struct hashnode *next;
} hashnode;

// [待实现] 将 keys[0..n-1] 按 h(k)=k%P 用拉链法插入哈希表 ht[0..P-1]
void hashing(hashnode *ht[], int *keys, int n);
```

## 输入输出与实现要求

使用宏定义表长 `P = 13`，将 `keys[0..n-1]` 用**链地址法（头插法）**插入哈希表 `ht` 中（`ht` 指针数组已初始化为全 `NULL`）。

## 边界与常见坑点

- 注意参数 `n` 是 `keys` 的长度而非 `ht` 的长度；
- 若包含负数键值，散列下标应写成 `((keys[i] % P) + P) % P` 防止负下标越界；
- 同槽位冲突时新结点必须**头插**到 `ht[hashval]` 链表表头。
