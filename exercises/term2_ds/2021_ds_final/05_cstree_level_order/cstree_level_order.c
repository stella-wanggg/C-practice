/*
 * [大一下 #180] 孩子兄弟树层序遍历 layer (B类)  [ds2_05_cstree_level_order]
 *
 * [题目描述]
 *   普通树采用孩子-兄弟表示法存储（见 common.h）：
 *
 *   ![树结构示意](./img/180-1.png)
 *   ![孩子兄弟表示示意](./img/180-2.png)
 *
 *   利用已初始化的队列 Q 及接口 queue_enter、queue_leave、queue_empty 和 visit(cstree
 *     node)，实现普通树的层序遍历：
 *
 *   void layer(cstree root, queue *Q);
 *
 *   - 空树则无任何输出；
 *   - 上图示例树层序遍历输出为 ABFGCDHE。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #include <stdbool.h>
 *
 *   typedef struct csnode {
 *       char data;
 *       struct csnode *first;
 *       struct csnode *sibling;
 *   } csnode, *cstree;
 *
 *   typedef struct {
 *       void *items[256];
 *       int front;
 *       int rear;
 *   } queue;
 *
 *   // [已提供] 将指针 v 入队到队列 Q；队满返回 false，否则返回 true
 *   bool queue_enter(queue *Q, void *v);
 *   // [已提供] 队头元素出队并返回该指针（调用前需确保队非空）
 *   void *queue_leave(queue *Q);
 *   // [已提供] 判断队列 Q 是否为空；空返回 true，否则返回 false
 *   bool queue_empty(queue *Q);
 *   // [已提供] 访问孩子-兄弟树结点 node（输出 node->data）
 *   void visit(cstree node);
 *
 *   // [待实现] 借助队列 Q 按层次遍历孩子-兄弟表示的树 root，对每个结点调用 visit
 *   void layer(cstree root, queue *Q);
 *
 * [实现要求]
 *   在孩子-兄弟表示法（first 指向第一个孩子，sibling 指向下一个兄弟）存储的普通树上，利用已初始化队列 Q 实现层次遍历，访问结点调用
 *     visit(node)。
 *   - 关键思路：每当结点 node 出队访问后，沿着 child = node->first; child = child->sibling
 *     将它的所有直接孩子依次入队。
 *
 * [边界与坑点]
 *   - 空树 root == NULL 直接返回，不做任何输出；
 *   - 单个根结点、单链树、以及根有多个兄弟孩子（星形树）均需正确遍历。
 */

#include <stddef.h>
#include "common.h"

void layer(cstree root, queue *Q) {
#error TODO: 使用队列 Q 实现孩子-兄弟树的层次遍历（完成后删除本行）
}
