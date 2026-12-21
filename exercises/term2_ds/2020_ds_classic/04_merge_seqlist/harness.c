/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

static int g_print_calls = 0;
static int g_read_calls = 0;

void print_num(char *format, int num) {
    g_print_calls++;
    printf(format, num);
}

void read_num(char *format, int *pnum) {
    g_read_calls++;
    if (scanf(format, pnum) != 1) {
        *pnum = -1;
    }
}

int main(void) {
    SeqList LA, LB, LC;
    initList(&LA);
    initList(&LB);
    initList(&LC);
    assert(LA.last == -1 && LB.last == -1 && LC.last == -1);

    inputData(&LA);
    inputData(&LB);
    assert(g_read_calls >= 2);

    merge(&LA, &LB, &LC);
    assert(LC.last == (LA.last + 1) + (LB.last + 1) - 1);

    if (LC.last < 0) {
        printf("EMPTY\n");
    } else {
        printList(&LC);
        assert(g_print_calls == LC.last + 1);
        putchar('\n');
    }
    return 0;
}
