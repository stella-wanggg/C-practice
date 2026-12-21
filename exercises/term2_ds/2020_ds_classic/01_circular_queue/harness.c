/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "common.h"

static void destroy_queue(LinkQueue *LQ) {
    ElemType tmp;
    while (leave_queue(LQ, &tmp)) {
    }
    free(*LQ);
    *LQ = NULL;
}

static void run_unit_tests(void) {
    LinkQueue q = NULL;
    ElemType x = 0;
    assert(init_queue(&q));
    assert(!leave_queue(&q, &x));

    /* 单元素入队再出空，随后再次复用队列（重点检验尾指针复位） */
    assert(enter_queue(&q, 42));
    assert(leave_queue(&q, &x) && x == 42);
    assert(!leave_queue(&q, &x));

    assert(enter_queue(&q, -1));
    assert(enter_queue(&q, 99));
    assert(leave_queue(&q, &x) && x == -1);
    assert(leave_queue(&q, &x) && x == 99);
    assert(!leave_queue(&q, &x));

    destroy_queue(&q);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int ops = 0;
    if (scanf("%d", &ops) != 1 || ops < 0) {
        return 1;
    }
    LinkQueue q = NULL;
    if (!init_queue(&q)) {
        return 1;
    }
    for (int i = 0; i < ops; i++) {
        char op = 0;
        if (scanf(" %c", &op) != 1) {
            destroy_queue(&q);
            return 1;
        }
        if (op == 'E') {
            int val = 0;
            if (scanf("%d", &val) != 1) {
                destroy_queue(&q);
                return 1;
            }
            if (!enter_queue(&q, val)) {
                printf("FAIL\n");
            }
        } else if (op == 'L') {
            ElemType val = 0;
            if (leave_queue(&q, &val)) {
                printf("%d\n", val);
            } else {
                printf("EMPTY\n");
            }
        }
    }
    destroy_queue(&q);
    return 0;
}
