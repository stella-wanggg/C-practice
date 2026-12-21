#ifndef DS1_02_PREORDER_ITERATIVE_H
#define DS1_02_PREORDER_ITERATIVE_H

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

#endif
