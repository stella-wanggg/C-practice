/*
 * [大一上 #205] 线性表非递减判断 (B类)  [s4_02_non_decreasing]
 *
 * [题目描述]
 *   线性表结构体定义如下（已置于 common.h）：
 *
 *   #define CAPACITY 128
 *
 *   typedef struct {
 *       int len;
 *       int data[CAPACITY];
 *   } list;
 *
 *   判断线性表是否满足非递减序列（任意相邻两项后项不小于前项）。
 *
 *   请补全函数：
 *
 *   int is_non_decreasing(list *lst);
 *
 *   - 若是非递减序列，返回 1（由驱动输出 yes）；
 *   - 否则，函数内部按 "%d %d\n" 输出第一个违例的前后两项元素值，并返回 0。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #define CAPACITY 128
 *
 *   typedef struct {
 *       int len;
 *       int data[CAPACITY];
 *   } list;
 *
 *   // [待实现] 判断顺序表 lst 是否非递减有序；是返回 1，否则返回 0
 *   int is_non_decreasing(list *lst);
 *
 * [实现要求]
 *   判断线性表 lst 是否非递减（lst->data[i] <= lst->data[i+1]）：
 *   - 若是，直接返回 1（由 harness.c 打印 yes）；
 *   - 若不是，在函数内部用 printf("%d %d\n", ...) 打印第一对违例的相邻元素，并返回 0。
 *
 * [边界与坑点]
 *   - 存在多处违例时只打印第一对（如 10 9 8 输出 10 9）；
 *   - len <= 1（单元素或空表）及相邻相等元素（如 2 2 3）均为非递减，返回 1。
 */

#include <stdio.h>
#include "common.h"

int is_non_decreasing(list *lst) {
#error TODO: 判断线性表是否非递减，违例时输出首对违例元素并返回 0（完成后删除本行）
}
