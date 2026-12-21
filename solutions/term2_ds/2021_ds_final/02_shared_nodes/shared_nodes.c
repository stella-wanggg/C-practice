/*
 * 参考答案 — 大一下 #177 共享结点
 */

#include <stddef.h>
#include "common.h"

int list_shared(list *La, list *Lb) {
    if (La == NULL || Lb == NULL || La->head == NULL || Lb->head == NULL) {
        return 0;
    }
    node *p = La->head;
    node *q = Lb->head;
    int len_a = 1, len_b = 1;

    while (p->next != NULL) {
        p = p->next;
        len_a++;
    }
    while (q->next != NULL) {
        q = q->next;
        len_b++;
    }
    if (p != q) {
        return 0;
    }

    p = La->head;
    q = Lb->head;
    if (len_a > len_b) {
        for (int i = 0; i < len_a - len_b; i++) {
            p = p->next;
        }
    } else {
        for (int i = 0; i < len_b - len_a; i++) {
            q = q->next;
        }
    }

    while (p != q) {
        p = p->next;
        q = q->next;
    }

    int count = 0;
    while (p != NULL) {
        p = p->next;
        count++;
    }
    return count;
}
