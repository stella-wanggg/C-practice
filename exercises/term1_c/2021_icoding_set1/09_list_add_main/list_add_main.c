/*
 * [大一上 #141] 链表-添加数据 main (A类)  [s1_09_list_add_main]
 *
 * [题目描述]
 *   编写 main 函数，输入 3 个整数，调用 add_list 函数将这 3
 *     个整数按顺序头插添加到链表中，每次添加后在屏幕上显示新添加结点的值。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   struct node {
 *       int value;
 *       struct node *next;
 *   };
 *
 *   // [已提供] 申请新节点存 n 并头插到 list 前端，返回新的表头指针
 *   struct node *add_list(struct node *list, int n);
 *
 * [实现要求]
 *   先输出提示语 Enter 3 integers: （冒号后 1 个空格，不换行），再依次读入 3 个整数调用 add_list
 *     头插，每次插入后输出一行 (*first).value = %d\n，最后释放链表内存。
 *
 * [边界与坑点]
 *   - 输入可能包含负数、0、跨行分隔输入及 int 极值。
 */

#include <stdio.h>
#include <stdlib.h>
#include "common.h"

int main(void) {
#error TODO: 读入 3 个整数，调用 add_list 并打印每次插入后的表头值，最后释放内存（完成后删除本行）

    return 0;
}
