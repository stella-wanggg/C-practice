/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static void free_list(struct node *list) {
    while (list != NULL) {
        struct node *tmp = list;
        list = list->next;
        free(tmp);
    }
}

static void run_unit_tests(void) {
    struct node *head = NULL;
    head = add_list(head, 100);
    assert(head != NULL && head->value == 100 && head->next == NULL);
    head = add_list(head, -5);
    assert(head != NULL && head->value == -5 && head->next != NULL && head->next->value == 100);
    free_list(head);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int k = 0;
    if (scanf("%d", &k) != 1 || k < 0) {
        return 1;
    }
    struct node *head = NULL;
    for (int i = 0; i < k; i++) {
        int v = 0;
        if (scanf("%d", &v) != 1) {
            free_list(head);
            return 1;
        }
        head = add_list(head, v);
    }
    if (head == NULL) {
        printf("EMPTY\n");
    } else {
        for (struct node *p = head; p != NULL; p = p->next) {
            if (p != head) {
                putchar(' ');
            }
            printf("%d", p->value);
        }
        putchar('\n');
    }
    free_list(head);
    return 0;
}
