/*
 * [大一下 #197] 保留线性表中偶数 keep_even (B类)  [ds3_01_keep_even]
 *
 * [题目描述]
 *   在线性表 L（结构见 common.h）中仅保留所有偶数（包括 0 与负偶数），删除所有奇数并更新 L->len：
 *
 *   void keep_even(list *L);
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #define MAXLEN 128
 *
 *   typedef struct {
 *       int elem[MAXLEN];
 *       int len;
 *   } list;
 *
 *   // [待实现] 原地删除顺序表 L 中所有奇数，仅保留偶数并保持原有顺序，更新 L->len
 *   void keep_even(list *L);
 *
 * [实现要求]
 *   原地移除顺序表 L 中的所有奇数，仅保留偶数（保持原相对顺序）并更新 L->len。
 *
 * [边界与坑点]
 *   - 0 和负偶数（如 -4, -2）均属于偶数（elem[i] % 2 == 0），必须保留；
 *   - 全奇数或空表处理后 L->len == 0。
 */

#include "common.h"

void keep_even(list *L) {
#error TODO: 原地保留 L 中的所有偶数并更新 L->len（完成后删除本行）
}
