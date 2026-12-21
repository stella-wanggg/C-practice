# [大一下 #179] 镜像二叉树 mirror (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds2_04_mirror_btree`
- **作答方式**：B 类（函数题：仅编辑 `mirror_btree.c`，测试驱动见只读 `harness.c`）

## 题目描述

生成给定二叉树 `tree` 的左右镜像翻转**新二叉树**，并返回新树根结点指针（原树保持不变）：

![镜像二叉树示意](./img/179.png)

```c
btree mirror(btree tree);
```

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
typedef struct _btree_node {
    char tag;
    struct _btree_node *left, *right;
} btree_node, *btree;

// [待实现] 交换二叉树所有结点的左右子树（原地镜像），返回根结点指针
btree mirror(btree tree);
```

## 输入输出与实现要求

递归创建并返回二叉树 `tree` 的左右镜像**新二叉树**（必须 `malloc` 新结点深拷贝，**原树结构与结点不能被修改或共享**）。
驱动测试以 `#` 表示空结点读入先序扩展序列，并输出镜像树的先序扩展序列。

## 边界与常见坑点

- 空树 `NULL` 返回 `NULL`；
- 驱动会校验新旧两棵树的所有结点地址完全独立（不共享指针）。
