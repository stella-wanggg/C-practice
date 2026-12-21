/*
 * 参考答案 — 大一下 #180 树的层序遍历（孩子-兄弟表示法）
 */

#include <stddef.h>
#include "common.h"

void layer(cstree root, queue *Q) {
    if (root == NULL) {
        return;
    }
    queue_enter(Q, (void *)root);
    while (!queue_empty(Q)) {
        csnode *node = (csnode *)queue_leave(Q);
        visit(node);
        for (csnode *child = node->first; child != NULL; child = child->sibling) {
            queue_enter(Q, (void *)child);
        }
    }
}
