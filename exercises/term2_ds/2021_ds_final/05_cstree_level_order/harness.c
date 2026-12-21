/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static int g_visits = 0;

bool queue_enter(queue *Q, void *v) {
    if (Q->rear >= 256) return false;
    Q->items[Q->rear++] = v;
    return true;
}

void *queue_leave(queue *Q) {
    assert(Q->front < Q->rear);
    return Q->items[Q->front++];
}

bool queue_empty(queue *Q) {
    return Q->front >= Q->rear;
}

void visit(cstree node) {
    putchar(node->data);
    g_visits++;
}

/* 输入格式：按二叉树 (first=left, sibling=right) 先序扩展序列 (# 表示空) 建孩子-兄弟树 */
static cstree build_cs(const char *s, int *pos) {
    char c = s[*pos];
    if (c == '\0' || c == '#') {
        if (c == '#') (*pos)++;
        return NULL;
    }
    (*pos)++;
    csnode *n = (csnode *)malloc(sizeof(csnode));
    assert(n != NULL);
    n->data = c;
    n->first = build_cs(s, pos);
    n->sibling = build_cs(s, pos);
    return n;
}

static void free_cs(cstree t) {
    if (!t) return;
    free_cs(t->first);
    free_cs(t->sibling);
    free(t);
}

int main(void) {
    char buf[512];
    if (scanf("%511s", buf) != 1) {
        return 1;
    }
    int pos = 0;
    cstree root = build_cs(buf, &pos);
    queue Q;
    Q.front = 0;
    Q.rear = 0;
    g_visits = 0;
    layer(root, &Q);
    if (g_visits == 0) {
        printf("EMPTY");
    }
    putchar('\n');
    free_cs(root);
    return 0;
}
