/*
 * [大一上 #189] 完全数 is_perfect (B类)  [s3_02_perfect_numbers]
 *
 * [题目描述]
 *   如果一个正整数 m 的所有真因子（小于 m 且能整除 m 的正整数）之和等于 m，则称 m 为完全数。例如 6 = 1 + 2 + 3、28 =
 *     1 + 2 + 4 + 7 + 14。
 *
 *   请补全函数：
 *
 *   bool is_perfect(unsigned m);
 *
 *   - 若 m 为完全数，返回 true；否则返回 false。
 *
 * [实现要求]
 *   判断正整数 m 是否为完全数（所有真因子之和等于 m 本身），是返回 true，否则返回 false。
 *
 * [边界与坑点]
 *   - 注意：1 不是完全数（1 的真因子之和为 0 != 1，必须特判 if (m <= 1) return false;）；
 *   - 常见完全数：6, 28, 496, 8128。
 */

#include <stdbool.h>

bool is_perfect(unsigned m) {
#error TODO: 判断 m 是否为完全数并返回 true/false（完成后删除本行）
}
