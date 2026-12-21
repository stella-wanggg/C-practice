/* 只读测试驱动（请勿修改） */
#include <stdio.h>
#include <stdlib.h>
#include "common.h"

static void free_ht(hashnode *ht[]) {
    for (int i = 0; i < P; i++) {
        hashnode *p = ht[i];
        while (p != NULL) {
            hashnode *tmp = p;
            p = p->next;
            free(tmp);
        }
        ht[i] = NULL;
    }
}

int main(void) {
    int n = 0;
    int keys[256];
    if (scanf("%d", &n) != 1 || n < 0 || n > 256) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &keys[i]) != 1) {
            return 1;
        }
    }
    hashnode *ht[P] = {NULL};
    hashing(ht, keys, n);

    int printed = 0;
    for (int i = 0; i < P; i++) {
        if (ht[i] != NULL) {
            printf("[%d]:", i);
            for (hashnode *p = ht[i]; p != NULL; p = p->next) {
                printf(" %d", p->key);
            }
            putchar('\n');
            printed++;
        }
    }
    if (printed == 0) {
        printf("EMPTY\n");
    }
    free_ht(ht);
    return 0;
}
