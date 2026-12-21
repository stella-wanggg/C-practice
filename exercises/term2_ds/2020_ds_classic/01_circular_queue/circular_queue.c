/*
 * [大一下 #113] 循环链表表示队列 (B类)  [ds1_01_circular_queue]
 *
 * [题目描述]
 *   假设以带头结点的循环链表表示队列，并且只设一个指针指向队尾元素结点（不设头指针），结构体定义见 common.h：
 *
 *   typedef int ElemType;
 *
 *   typedef struct _QueueNode {
 *       ElemType data;
 *       struct _QueueNode *next;
 *   } LinkQueueNode, *LinkQueue;
 *
 *   请完成以下三个函数：
 *   1. bool init_queue(LinkQueue *LQ); — 初始化队列，成功返回 true，失败返回 false；
 *   2. bool enter_queue(LinkQueue *LQ, ElemType x); — 元素 x 入队，成功返回 true；
 *   3. bool leave_queue(LinkQueue *LQ, ElemType *x); — 队头元素出队并写入 *x，队空返回
 *     false。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #include <stdbool.h>
 *
 *   typedef int ElemType;
 *
 *   typedef struct _QueueNode {
 *       ElemType data;
 *       struct _QueueNode *next;
 *   } LinkQueueNode, *LinkQueue;
 *
 *   // [待实现] 初始化带头结点的循环链队列（使 *LQ 指向头结点且 next 指向自身），成功返回 true
 *   bool init_queue(LinkQueue *LQ);
 *   // [待实现] 将元素 x 插入队尾并更新尾指针 *LQ，成功返回 true，分配失败返回 false
 *   bool enter_queue(LinkQueue *LQ, ElemType x);
 *   // [待实现] 队头元素出队并写入 *x（空队返回 false；最后一个元素出队后 *LQ 需指回头结点）
 *   bool leave_queue(LinkQueue *LQ, ElemType *x);
 *
 * [实现要求]
 *   采用带头结点的单向循环链表表示队列，且只设尾指针 *LQ（不设头指针）：
 *   - 空队状态：(*LQ)->next == *LQ（*LQ 指向头结点本身）；
 *   - 非空状态：*LQ 指向队尾元素结点，(*LQ)->next 为头结点，(*LQ)->next->next 为队头元素结点。
 *
 * [边界与坑点]
 *   - 当队列中最后一个元素出队（即出队结点 front == *LQ）时，必须将 *LQ 复位指向头结点
 *     head，否则下次入队/判空将访问悬空指针崩溃！
 *   - 支持连续出空后再重新入队复用；队空时 leave_queue 返回 false。
 */

#include <stdbool.h>
#include <stdlib.h>
#include "common.h"

bool init_queue(LinkQueue *LQ) {
#error TODO: 初始化带头结点的循环链队列（完成后删除本行）
}

bool enter_queue(LinkQueue *LQ, ElemType x) {
#error TODO: 将元素 x 插入队尾并更新尾指针 *LQ（完成后删除本行）
}

bool leave_queue(LinkQueue *LQ, ElemType *x) {
#error TODO: 队头出队并写入 *x，注意最后一个元素出队时复位 *LQ（完成后删除本行）
}
