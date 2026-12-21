/*
 * [大一上 #140] 链表-增加头结点 add_list (B类)  [s1_08_list_add_head]
 *
 * [题目描述]
 *   链表结点定义如下（已置于 common.h）：
 *
 *   struct node {
 *       int value;
 *       struct node *next;
 *   };
 *
 *   编写函数，通过 list 传入链表首结点指针，在链表头部插入 value 域为 n 的新结点，并返回新结点的指针：
 *
 *   struct node *add_list(struct node *list, int n);
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   struct node {
 *       int value;
 *       struct node *next;
 *   };
 *
 *   // [待实现] 申请新节点存 n 并头插到 list 前端，返回新的表头指针
 *   struct node *add_list(struct node *list, int n);
 *
 * [实现要求]
 *   在链表 list 头部插入值为 n 的新结点（头插法），返回新表头指针；若 malloc 失败则退出程序。
 *
 * [边界与坑点]
 *   - list == NULL（空链表头插）必须正常工作；
 *   - 依次头插 10, 20, 30 后，链表从头到尾顺序为 30 -> 20 -> 10。
 */

#include <stdio.h>
#include <stdlib.h>
#include "common.h"

struct node *add_list(struct node *list, int n) {
#error TODO: 分配新 struct node 结点并头插到 list，返回新结点指针（完成后删除本行）
}
