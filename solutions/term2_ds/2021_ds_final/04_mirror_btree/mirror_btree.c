/*
 * 参考答案 — 大一下 #179 镜像二叉树
 */

#include <stdlib.h>
#include "common.h"

btree mirror(btree tree) {
    if (tree == NULL) {
        return NULL;
    }
    btree t = (btree)malloc(sizeof(btree_node));
    if (t == NULL) {
        return NULL;
    }
    t->tag = tree->tag;
    t->left = mirror(tree->right);
    t->right = mirror(tree->left);
    return t;
}
