/*
 * [大一下 #179] 镜像二叉树 mirror (B类)  [ds2_04_mirror_btree]
 *
 * [题目描述]
 *   生成给定二叉树 tree 的左右镜像翻转新二叉树，并返回新树根结点指针（原树保持不变）：
 *
 *   ![镜像二叉树示意](./img/179.png)
 *
 *   btree mirror(btree tree);
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   typedef struct _btree_node {
 *       char tag;
 *       struct _btree_node *left, *right;
 *   } btree_node, *btree;
 *
 *   // [待实现] 交换二叉树所有结点的左右子树（原地镜像），返回根结点指针
 *   btree mirror(btree tree);
 *
 * [实现要求]
 *   递归创建并返回二叉树 tree 的左右镜像新二叉树（必须 malloc 新结点深拷贝，原树结构与结点不能被修改或共享）。
 *   驱动测试以 # 表示空结点读入先序扩展序列，并输出镜像树的先序扩展序列。
 *
 * [边界与坑点]
 *   - 空树 NULL 返回 NULL；
 *   - 驱动会校验新旧两棵树的所有结点地址完全独立（不共享指针）。
 */

#include <stdlib.h>
#include "common.h"

btree mirror(btree tree) {
#error TODO: 递归构造并返回 tree 的镜像二叉树（完成后删除本行）
}
