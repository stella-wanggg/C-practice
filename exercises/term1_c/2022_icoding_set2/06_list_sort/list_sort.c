/*
 * [大一上 #171] 链表-排序 list_sort (B类)  [s2_06_list_sort]
 *
 * [题目描述]
 *   有带头结点链表类型定义如下（已置于 common.h）：
 *
 *   typedef struct node { // 链表结点类型定义
 *       int data;
 *       struct node *next;
 *   } node;
 *
 *   typedef struct {      // 采用头结点模式的链表类型定义
 *       node head;        // 哨兵头结点（不存储有效数据，首数据结点为 head.next）
 *       int length;       // 链表长度（有效数据结点数量）
 *   } mlist;
 *
 *   请采用排序算法（如冒泡排序）对链表进行升序排序，完成 void list_sort(mlist *L) 函数。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   typedef struct node {
 *       int data;
 *       struct node *next;
 *   } node;
 *
 *   typedef struct {
 *       node head;
 *       int length;
 *   } mlist;
 *
 *   // [待实现] 对带头结点的单链表 L 按 data 升序排序
 *   void list_sort(mlist *L);
 *
 * [实现要求]
 *   mlist 采用带哨兵头结点结构：L->head 为哑头结点（不存有效数据，排序时绝对不能修改或参与比较），首数据结点是
 *     L->head.next，共有 L->length 个有效数据结点。请将有效数据结点按 data 升序排列。
 *
 * [边界与坑点]
 *   - L == NULL 或 L->length <= 1（空表 / 单结点）直接返回；
 *   - 含负数和重复元素的序列需正确升序排列。
 */

#include <stddef.h>
#include "common.h"

void list_sort(mlist *L) {
#error TODO: 对带头结点链表 L 按 data 升序排序（完成后删除本行）
}
