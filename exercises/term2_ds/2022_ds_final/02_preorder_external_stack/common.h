#ifndef DS3_02_PREORDER_EXT_STACK_H
#define DS3_02_PREORDER_EXT_STACK_H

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

#endif
