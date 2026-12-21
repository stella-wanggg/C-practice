/*
 * 参考答案 — 大一下 #198 非递归先序遍历
 * 改动说明:
 *   原参考解答存在多处编译错误：将 stack_pop(S) 返回的指针 bitree 误赋给值类型 bitnode、
 *   使用 node.tag/.left/.right 而非指针箭头、以及 stack_push(node.right) 漏传栈参数 S。
 *   现已全部修正。
 */

#include <stddef.h>
#include "common.h"

void preorder(bitree tree) {
    if (tree == NULL) {
        return;
    }
    stack_init(S);
    stack_push(S, tree);
    while (!stack_empty(S)) {
        bitree node = stack_pop(S);
        visit(node->tag);
        if (node->right != NULL) {
            stack_push(S, node->right);
        }
        if (node->left != NULL) {
            stack_push(S, node->left);
        }
    }
}
