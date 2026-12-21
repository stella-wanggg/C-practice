/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static int g_visit_count = 0;

void init_stack(Stack *S) {
    S->top = -1;
}

bool push(Stack *S, ElemType x) {
    if (S->top >= Stack_Size - 1) {
        return false;
    }
    S->elem[++S->top] = x;
    return true;
}

bool pop(Stack *S, ElemType *px) {
    if (S->top < 0) {
        return false;
    }
    *px = S->elem[S->top--];
    return true;
}

bool top(Stack *S, ElemType *px) {
    if (S->top < 0) {
        return false;
    }
    *px = S->elem[S->top];
    return true;
}

bool is_empty(Stack *S) {
    return S->top < 0;
}

void visit_node(BiTNode *node) {
    if (g_visit_count > 0) {
        putchar(' ');
    }
    printf("%d", node->data);
    g_visit_count++;
}

static BiTree build_tree(void) {
    int val = 0;
    if (scanf("%d", &val) != 1 || val == -1) {
        return NULL;
    }
    BiTNode *node = (BiTNode *)malloc(sizeof(BiTNode));
    assert(node != NULL);
    node->data = val;
    node->left = build_tree();
    node->right = build_tree();
    return node;
}

static void free_tree(BiTree root) {
    if (!root) {
        return;
    }
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(void) {
    BiTree root = build_tree();
    g_visit_count = 0;
    pre_order(root);
    if (g_visit_count == 0) {
        printf("EMPTY");
    }
    putchar('\n');
    free_tree(root);
    return 0;
}
