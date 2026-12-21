/*
 * 参考答案 — 大一下 #162 树的层序遍历 (BST)
 * 改动说明:
 *   1. 增加 n <= 0 边界保护与动态分配的树内存释放，避免内存泄漏。
 *   2. 修正原解答中队列队首/队尾变量命名颠倒的问题 (front/rear)。
 */

#include <stdlib.h>
#include "common.h"

static node *create_node(int data) {
    node *p = (node *)malloc(sizeof(node));
    if (p != NULL) {
        p->data = data;
        p->left = NULL;
        p->right = NULL;
    }
    return p;
}

static void insert_bst(node *root, int value) {
    if (value > root->data) {
        if (root->right == NULL) {
            root->right = create_node(value);
        } else {
            insert_bst(root->right, value);
        }
    } else {
        if (root->left == NULL) {
            root->left = create_node(value);
        } else {
            insert_bst(root->left, value);
        }
    }
}

static void free_bst(node *root) {
    if (root == NULL) {
        return;
    }
    free_bst(root->left);
    free_bst(root->right);
    free(root);
}

void check_tree_level_visit(int keys[], int n) {
    if (n <= 0) {
        return;
    }
    node *root = create_node(keys[0]);
    if (root == NULL) {
        return;
    }
    for (int i = 1; i < n; ++i) {
        insert_bst(root, keys[i]);
    }

    node *queue[128];
    int front = 0, rear = 0, idx = 0;
    queue[rear++] = root;
    while (front < rear) {
        node *cur = queue[front++];
        keys[idx++] = cur->data;
        if (cur->left != NULL) {
            queue[rear++] = cur->left;
        }
        if (cur->right != NULL) {
            queue[rear++] = cur->right;
        }
    }
    free_bst(root);
}
