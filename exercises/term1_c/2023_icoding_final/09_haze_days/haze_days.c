/*
 * [大一上 #212] 雾霾天数统计 (B类)  [s4_09_haze_days]
 *
 * [题目描述]
 *   连续 N 天对成都的空气质量进行检测，每天的空气质量 value 为一个非负整数。给定空气质量阈值 T，当且仅当当日 value <= T
 *     时认为空气质量合格。
 *
 *   请补全函数（函数内需用 scanf 读入 n 天的数据）：
 *
 *   int count_qualified_days(int n, int T);
 *
 * [实现要求]
 *   注意：n 和 T 已由 harness.c 读入并作为参数传入 count_qualified_days(int n, int
 *     T)，你需要在函数内部调用 scanf 读入后续 n 个整数，统计并返回满足 value <= T（小于等于）的天数。
 *
 * [边界与坑点]
 *   - 与 #208 方向相反：本题是 value <= T 才算合格（包含等于 T）。
 */

#include <stdio.h>

int count_qualified_days(int n, int T) {
#error TODO: 读入 n 个空气质量值，返回满足 value <= T 的天数（完成后删除本行）
}
