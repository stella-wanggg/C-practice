# [大一下 #198] 非递归先序遍历 preorder (B类)

- **所属课程**：大一下 · 数据结构（程算 II）
- **题目 ID**：`ds3_02_preorder_ext_stack`
- **作答方式**：B 类（函数题：仅编辑 `preorder_ext_stack.c`，测试驱动见只读 `harness.c`）

## 题目描述

利用已初始化的外部栈指针 `extern stack *S;` 及栈操作 `stack_empty`、`stack_push`、`stack_pop` 与结点访问函数 `visit(char)`（定义见 `common.h`），实现非递归先序遍历（注意处理空树）：

```c
void preorder(bitree tree);
```

## 数据结构与可用接口

公共头文件 `common.h` 已定义如下结构与接口（请勿修改该文件）：

```c
#include <stdbool.h>

typedef struct bitnode {
    char tag;
    struct bitnode *left, *right;
} bitnode, *bitree;

typedef struct stack {
    bitree items[256];
    int top;
} stack;

typedef stack stack_ptr;

// [已提供] 初始化栈 S（置 top = -1）
void stack_init(stack_ptr *S);
// [已提供] 判断栈 S 是否为空；空返回 true，否则返回 false
bool stack_empty(stack_ptr *S);
// [已提供] 将二叉树结点指针 item 压入栈 S
void stack_push(stack_ptr *S, bitree item);
// [已提供] 弹出并返回栈 S 的栈顶结点指针（调用前需确保栈非空）
bitree stack_pop(stack_ptr *S);
// [已提供] 访问结点字符 c（输出字符 c）
extern void visit(char c);
// [已提供] 驱动已初始化的全局辅助栈指针，可直接使用
extern stack *S;

// [待实现] 使用外部栈 S 及上述接口非递归先序遍历二叉树，对每个结点调用 visit(node->tag)
void preorder(bitree tree);
```

## 输入输出与实现要求

使用已提供的外部栈指针 `S` 及 `stack_init` / `stack_empty` / `stack_push` / `stack_pop` 实现非递归先序遍历，访问结点调用 `visit(node->tag)`。
**注意接口类型**：`stack_pop(S)` 直接返回结点指针 `bitree`（而非通过输出参数返回）。

## 边界与常见坑点

- 必须特判 `tree == NULL`（空树直接返回）；
- 单结点、纯左斜树、纯右斜树均需正确输出先序字符序列。
