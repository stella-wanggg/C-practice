/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static node *make_chain(int count, int base_val, node *tail_next) {
    node *head = tail_next;
    for (int i = count - 1; i >= 0; i--) {
        node *p = (node *)malloc(sizeof(node));
        assert(p != NULL);
        p->data = base_val + i;
        p->next = head;
        head = p;
    }
    return head;
}

static void free_prefix(node *head, int count) {
    for (int i = 0; i < count && head != NULL; i++) {
        node *tmp = head;
        head = head->next;
        free(tmp);
    }
}

static void run_unit_tests(void) {
    /* 两个值完全相同但地址独立的链表 -> 共享数为 0 */
    node *a = make_chain(3, 10, NULL);
    node *b = make_chain(3, 10, NULL);
    list La = {a, 3}, Lb = {b, 3};
    assert(list_shared(&La, &Lb) == 0);
    free_prefix(a, 3);
    free_prefix(b, 3);

    /* 空链表测试 */
    list E = {NULL, 0};
    assert(list_shared(&E, &E) == 0);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    /* 输入: lenA_only lenB_only len_shared */
    int na = 0, nb = 0, ns = 0;
    if (scanf("%d %d %d", &na, &nb, &ns) != 3 || na < 0 || nb < 0 || ns < 0) {
        return 1;
    }
    node *shared = make_chain(ns, 100, NULL);
    node *head_a = make_chain(na, 1, shared);
    node *head_b = make_chain(nb, 1, shared);
    list La = {head_a, (unsigned)(na + ns)};
    list Lb = {head_b, (unsigned)(nb + ns)};

    printf("%d\n", list_shared(&La, &Lb));

    free_prefix(head_a, na);
    free_prefix(head_b, nb);
    free_prefix(shared, ns);
    return 0;
}
