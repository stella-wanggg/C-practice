# [大一下 #177] 两单链表共享结点数 (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds2_02_shared_nodes`
- **作答方式**：B 类（函数题：仅编辑 `shared_nodes.c`，测试驱动见只读 `harness.c`）

## 题目描述

单链表类型定义见 `common.h`（不带头结点，`head` 指向首元结点，`len` 为结点总数）。两个单链表 `La` 与 `Lb` 可能在某个结点处相交并共享后续全部结点（如下图示意）：

![共享结点示意](./img/177.png)

请计算并返回 `La` 与 `Lb` 共享结点的数量（按**结点地址相同**判定，而非仅 `data` 相等）：

```c
int list_shared(list *La, list *Lb);
```

- 时间复杂度：$O(\max(La\to len, Lb\to len))$；空间复杂度：$O(1)$；
- 两链表均可能为空，也可能不相交（返回 `0`）。

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
typedef struct _node {
    int data;
    struct _node *next;
} node;

typedef struct {
    node *head;
    unsigned len;
} list;

// [待实现] 统计带头结点单链表 La、Lb 公共尾部后缀的结点个数
int list_shared(list *La, list *Lb);
```

## 输入输出与实现要求

单链表 `La` 与 `Lb` **不带头结点**，求两个单链表物理共享（**指针地址相同**，而非 `data` 值相同）的结点数量，要求时间 `O(max(La->len, Lb->len))`、空间 `O(1)`。

## 边界与常见坑点

- 任一链表为空（`head == NULL`）或两链表尾结点地址不同（不相交）时，返回 `0`；
- 两个节点 `data` 完全相同但内存地址独立的链表，共享结点数应为 `0`；
- `La` 不一定比 `Lb` 长。
