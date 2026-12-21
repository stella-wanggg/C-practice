# [大一下 #120] 非递归先序遍历 pre_order (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds1_02_preorder_iterative`
- **作答方式**：B 类（函数题：仅编辑 `preorder_iterative.c`，测试驱动见只读 `harness.c`）

## 题目描述

已知二叉树按二叉链表存储（见 `common.h`），利用给定的顺序栈操作接口（`init_stack`、`push`、`pop`、`top`、`is_empty`）实现非递归先序遍历，访问结点时调用 `visit_node(BiTNode *node)`：

```c
void pre_order(BiTree root);
```

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
#include <stdbool.h>

typedef int DataType;

typedef struct Node {
    DataType data;
    struct Node *left;
    struct Node *right;
} BiTNode, *BiTree;

#define Stack_Size 50
typedef BiTNode *ElemType;

typedef struct {
    ElemType elem[Stack_Size];
    int top;
} Stack;

// [已提供] 初始化顺序栈 S（将 S->top 置为 -1）
void init_stack(Stack *S);
// [已提供] 元素 x 入栈；栈满返回 false，否则返回 true
bool push(Stack *S, ElemType x);
// [已提供] 栈顶元素出栈并写入 *px；栈空返回 false，否则返回 true
bool pop(Stack *S, ElemType *px);
// [已提供] 读取栈顶元素写入 *px（不出栈）；栈空返回 false，否则返回 true
bool top(Stack *S, ElemType *px);
// [已提供] 判断栈 S 是否为空；空返回 true，否则返回 false
bool is_empty(Stack *S);
// [已提供] 访问二叉树结点 node（自动按格式输出 node->data）
void visit_node(BiTNode *node);

// [待实现] 使用上述栈接口非递归先序遍历二叉树，对每个结点调用 visit_node
void pre_order(BiTree root);
```

## 输入输出与实现要求

使用提供的顺序栈接口实现非递归先序遍历。每次访问结点时调用 `visit_node(BiTNode *node)`（已由驱动实现，打印结点值）。

## 边界与常见坑点

- **必须特判 `root == NULL` 空树情况**，直接返回，切勿将 `NULL` 压栈后解引用；
- 栈容量为 `Stack_Size (50)`，请使用局部变量 `Stack S; init_stack(&S);` 初始化，切勿使用未分配内存的野指针 `Stack *S`。
