/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static void init_list(mlist *L, const int arr[], int n) {
    L->head.data = -999999; /* 哨兵值，排序后不应被修改或混入数据结点 */
    L->head.next = NULL;
    L->length = n;
    node *tail = &(L->head);
    for (int i = 0; i < n; i++) {
        node *p = (node *)malloc(sizeof(node));
        assert(p != NULL);
        p->data = arr[i];
        p->next = NULL;
        tail->next = p;
        tail = p;
    }
}

static void free_list(mlist *L) {
    node *p = L->head.next;
    while (p != NULL) {
        node *tmp = p;
        p = p->next;
        free(tmp);
    }
    L->head.next = NULL;
    L->length = 0;
}

static void run_unit_tests(void) {
    mlist L;

    /* 空链表 */
    init_list(&L, NULL, 0);
    list_sort(&L);
    assert(L.length == 0 && L.head.next == NULL && L.head.data == -999999);
    free_list(&L);

    /* 单结点链表 */
    int one[] = {42};
    init_list(&L, one, 1);
    list_sort(&L);
    assert(L.length == 1 && L.head.next != NULL && L.head.next->data == 42);
    assert(L.head.data == -999999);
    free_list(&L);

    /* 含负数与重复元素 */
    int arr[] = {3, -1, 3, -5, 0};
    int exp[] = {-5, -1, 0, 3, 3};
    init_list(&L, arr, 5);
    list_sort(&L);
    assert(L.head.data == -999999);
    node *p = L.head.next;
    for (int i = 0; i < 5; i++) {
        assert(p != NULL && p->data == exp[i]);
        p = p->next;
    }
    assert(p == NULL);
    free_list(&L);

    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int n = 0;
    int buf[512];
    if (scanf("%d", &n) != 1 || n < 0 || n > 512) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &buf[i]) != 1) {
            return 1;
        }
    }
    mlist L;
    init_list(&L, buf, n);
    list_sort(&L);
    assert(L.head.data == -999999);
    if (L.head.next == NULL) {
        printf("EMPTY\n");
    } else {
        for (node *p = L.head.next; p != NULL; p = p->next) {
            if (p != L.head.next) {
                putchar(' ');
            }
            printf("%d", p->data);
        }
        putchar('\n');
    }
    free_list(&L);
    return 0;
}
