/*
 * 参考答案 — 大一下 #120 非递归先序遍历
 * 改动说明:
 *   原参考解答存在严重未定义行为：声明未初始化的野指针 Stack *S 直接传给 init_stack(S)
 *   并最终调用 free(S)，且未判断 root == NULL 空树情况。
 *   现修复为局部栈变量 Stack S; init_stack(&S); 并增加空树判断。
 */

#include <stddef.h>
#include "common.h"

void pre_order(BiTree root) {
    if (root == NULL) {
        return;
    }
    Stack S;
    init_stack(&S);
    push(&S, root);
    while (!is_empty(&S)) {
        BiTNode *node = NULL;
        pop(&S, &node);
        visit_node(node);
        if (node->right != NULL) {
            push(&S, node->right);
        }
        if (node->left != NULL) {
            push(&S, node->left);
        }
    }
}
