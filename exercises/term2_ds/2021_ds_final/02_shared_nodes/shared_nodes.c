/*
 * [大一下 #177] 两单链表共享结点数 (B类)  [ds2_02_shared_nodes]
 *
 * [题目描述]
 *   单链表类型定义见 common.h（不带头结点，head 指向首元结点，len 为结点总数）。两个单链表 La 与 Lb
 *     可能在某个结点处相交并共享后续全部结点（如下图示意）：
 *
 *   ![共享结点示意](./img/177.png)
 *
 *   请计算并返回 La 与 Lb 共享结点的数量（按结点地址相同判定，而非仅 data 相等）：
 *
 *   int list_shared(list *La, list *Lb);
 *
 *   - 时间复杂度：$O(\max(La\to len, Lb\to len))$；空间复杂度：$O(1)$；
 *   - 两链表均可能为空，也可能不相交（返回 0）。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   typedef struct _node {
 *       int data;
 *       struct _node *next;
 *   } node;
 *
 *   typedef struct {
 *       node *head;
 *       unsigned len;
 *   } list;
 *
 *   // [待实现] 统计带头结点单链表 La、Lb 公共尾部后缀的结点个数
 *   int list_shared(list *La, list *Lb);
 *
 * [实现要求]
 *   单链表 La 与 Lb 不带头结点，求两个单链表物理共享（指针地址相同，而非 data 值相同）的结点数量，要求时间
 *     O(max(La->len, Lb->len))、空间 O(1)。
 *
 * [边界与坑点]
 *   - 任一链表为空（head == NULL）或两链表尾结点地址不同（不相交）时，返回 0；
 *   - 两个节点 data 完全相同但内存地址独立的链表，共享结点数应为 0；
 *   - La 不一定比 Lb 长。
 */

#include <stddef.h>
#include "common.h"

int list_shared(list *La, list *Lb) {
#error TODO: 计算并返回单链表 La 与 Lb 的共享结点数量（完成后删除本行）
}
