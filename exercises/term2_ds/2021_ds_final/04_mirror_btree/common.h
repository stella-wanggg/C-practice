#ifndef DS2_04_MIRROR_BTREE_H
#define DS2_04_MIRROR_BTREE_H

typedef struct _btree_node {
    char tag;
    struct _btree_node *left, *right;
} btree_node, *btree;

// [待实现] 交换二叉树所有结点的左右子树（原地镜像），返回根结点指针
btree mirror(btree tree);

#endif
