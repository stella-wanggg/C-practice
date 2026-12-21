/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include "common.h"

static stack g_stack;
stack *S = &g_stack;
static int g_visits = 0;

void stack_init(stack_ptr *st) {
    st->top = -1;
}

bool stack_empty(stack_ptr *st) {
    return st->top < 0;
}

void stack_push(stack_ptr *st, bitree item) {
    assert(st->top < 255);
    st->items[++st->top] = item;
}

bitree stack_pop(stack_ptr *st) {
    assert(st->top >= 0);
    return st->items[st->top--];
}

void visit(char c) {
    putchar(c);
    g_visits++;
}

static bitree build(const char *s, int *pos) {
    char c = s[*pos];
    if (c == '\0' || c == '#') {
        if (c == '#') (*pos)++;
        return NULL;
    }
    (*pos)++;
    bitree n = (bitree)malloc(sizeof(bitnode));
    assert(n != NULL);
    n->tag = c;
    n->left = build(s, pos);
    n->right = build(s, pos);
    return n;
}

static void free_tree(bitree t) {
    if (!t) return;
    free_tree(t->left);
    free_tree(t->right);
    free(t);
}

int main(void) {
    char buf[512];
    if (scanf("%511s", buf) != 1) {
        return 1;
    }
    int pos = 0;
    bitree root = build(buf, &pos);
    stack_init(S);
    g_visits = 0;
    preorder(root);
    if (g_visits == 0) {
        printf("EMPTY");
    }
    putchar('\n');
    free_tree(root);
    return 0;
}
