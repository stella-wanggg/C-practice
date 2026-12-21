#ifndef DS1_05_BST_LEVEL_ORDER_H
#define DS1_05_BST_LEVEL_ORDER_H

typedef struct node {
    int data;
    struct node *left, *right;
} node, *tree;

// [待实现] 按 keys[0..n-1] 依次插入构建 BST，并按层次遍历输出结果
void check_tree_level_visit(int keys[], int n);

#endif
