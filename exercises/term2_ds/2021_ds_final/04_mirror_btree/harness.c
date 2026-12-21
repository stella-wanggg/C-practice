/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static btree build_preorder(const char *s, int *pos) {
    char c = s[*pos];
    if (c == '\0' || c == '#') {
        if (c == '#') (*pos)++;
        return NULL;
    }
    (*pos)++;
    btree n = (btree)malloc(sizeof(btree_node));
    assert(n != NULL);
    n->tag = c;
    n->left = build_preorder(s, pos);
    n->right = build_preorder(s, pos);
    return n;
}

static void dump_preorder(btree t, char *out, int *len) {
    if (!t) {
        out[(*len)++] = '#';
        return;
    }
    out[(*len)++] = t->tag;
    dump_preorder(t->left, out, len);
    dump_preorder(t->right, out, len);
}

static void assert_disjoint(btree a, btree b) {
    if (!a || !b) return;
    assert(a != b);
    assert_disjoint(a->left, b->right);
    assert_disjoint(a->right, b->left);
}

static void free_tree(btree t) {
    if (!t) return;
    free_tree(t->left);
    free_tree(t->right);
    free(t);
}

static void run_unit_tests(void) {
    assert(mirror(NULL) == NULL);
    int pos = 0;
    btree src = build_preorder("AB##C##", &pos);
    btree m = mirror(src);
    assert_disjoint(src, m);
    char b1[32] = {0}, b2[32] = {0};
    int l1 = 0, l2 = 0;
    dump_preorder(src, b1, &l1);
    dump_preorder(m, b2, &l2);
    assert(strcmp(b1, "AB##C##") == 0);
    assert(strcmp(b2, "AC##B##") == 0);
    free_tree(src);
    free_tree(m);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    char buf[512];
    if (scanf("%511s", buf) != 1) {
        return 1;
    }
    int pos = 0;
    btree src = build_preorder(buf, &pos);
    btree m = mirror(src);
    assert_disjoint(src, m);
    char out[512] = {0};
    int len = 0;
    dump_preorder(m, out, &len);
    out[len] = '\0';
    printf("%s\n", out);
    free_tree(src);
    free_tree(m);
    return 0;
}
