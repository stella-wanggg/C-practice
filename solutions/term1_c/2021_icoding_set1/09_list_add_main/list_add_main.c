/*
 * 参考答案 — 原题 #141 链表-添加数据
 * 改动说明: 原参考代码缺少 <stdlib.h>、struct node 定义与 add_list 声明，现通过 common.h 与 <stdlib.h> 补齐。
 */

#include <stdio.h>
#include <stdlib.h>
#include "common.h"

int main(void) {
    struct node *list = NULL;
    int n;

    printf("Enter 3 integers: ");
    for (int i = 0; i < 3; i++) {
        if (scanf("%d", &n) != 1) {
            return 1;
        }
        list = add_list(list, n);
        printf("(*first).value = %d\n", list->value);
    }

    while (list != NULL) {
        struct node *tmp = list;
        list = list->next;
        free(tmp);
    }
    return 0;
}
