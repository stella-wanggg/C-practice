/*
 * 参考答案 — 原题 #140 链表-增加头结点
 * 改动说明: 原参考代码调用了 printf 但漏包含 <stdio.h>，现补全头文件并复用 common.h。
 */

#include <stdio.h>
#include <stdlib.h>
#include "common.h"

struct node *add_list(struct node *list, int n) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if (new_node == NULL) {
        printf("Error: malloc failed in add_list\n");
        exit(EXIT_FAILURE);
    }
    new_node->value = n;
    new_node->next = list;
    return new_node;
}
