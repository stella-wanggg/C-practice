/*
 * [大一上 #208] 水质达标天数统计 qualified (B类)  [s4_05_water_quality]
 *
 * [题目描述]
 *   连续 N 天对沙河的水质进行检测，每天的水质由一个整数表示。设定水质阈值 T，当日水质值不小于 T（value >= T）时认为水质合格。
 *
 *   请补全函数（函数内部需用 scanf 读入 n 天的水质数据）：
 *
 *   int qualified(int n, int t);
 *
 * [实现要求]
 *   注意：n 和 t 已由 harness.c 读入并作为参数传入 qualified(int n, int t)，你需要在 qualified
 *     函数内部调用 scanf 读入后续的 n 个每日水质整数，统计并返回 value >= t（不小于，含等于）的天数。
 *
 * [边界与坑点]
 *   - 恰好等于阈值 t 算达标；全部不达标返回 0。
 */

#include <stdio.h>

int qualified(int n, int t) {
#error TODO: 读入 n 天水质数据，统计并返回满足 value >= t 的天数（完成后删除本行）
}
