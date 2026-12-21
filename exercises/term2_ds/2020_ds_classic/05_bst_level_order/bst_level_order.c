/*
 * [大一下 #162] 二叉排序树层序遍历 (B类)  [ds1_05_bst_level_order]
 *
 * [题目描述]
 *   已知二叉树结点定义（见 common.h）：
 *
 *   typedef struct node {
 *       int data;
 *       struct node *left, *right;
 *   } node, *tree;
 *
 *   实现函数 void check_tree_level_visit(int keys[], int n);：
 *   - 根据 keys[0..n-1] 的输入顺序构造一棵二叉排序树（BST）；
 *   - 再按层次遍历顺序访问该树，并将访问结果原位写回 keys 数组（1 <= n <= 100）。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   typedef struct node {
 *       int data;
 *       struct node *left, *right;
 *   } node, *tree;
 *
 *   // [待实现] 按 keys[0..n-1] 依次插入构建 BST，并按层次遍历输出结果
 *   void check_tree_level_visit(int keys[], int n);
 *
 * [实现要求]
 *   按 keys[0..n-1] 的顺序依次插入构造一棵二叉排序树（BST），再对这棵 BST 进行层序遍历，并将遍历得到的数值依次原位写回
 *     keys[0..n-1]。
 *
 * [边界与坑点]
 *   - n <= 0 时直接返回；n = 1 时保持 keys[0] 不变；
 *   - 插入 BST 时建议使用动态分配并注意遍历后释放内存，避免内存泄漏。
 */

#include <stdlib.h>
#include "common.h"

void check_tree_level_visit(int keys[], int n) {
#error TODO: 根据 keys 构造 BST 并按层序遍历写回 keys（完成后删除本行）
}
