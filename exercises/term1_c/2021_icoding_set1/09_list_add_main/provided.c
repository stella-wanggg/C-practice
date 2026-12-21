/* 只读预置函数实现（请勿修改） */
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
