/*
 * [大一上 #168] 亲密数对 main (A类)  [s2_03_amicable_pairs]
 *
 * [题目描述]
 *   若正整数 a 和 b（a < b）满足 a 的真因子之和等于 b，且 b 的真因子之和等于 a，则 (a,b) 为亲密数对。
 *
 *   已定义好函数 unsigned sum_of_factors(unsigned n);。请编写 main() 函数：从键盘输入一个正整数
 *     n（<= 20000），找出 1 ~ n 之间的所有亲密数对（按考场更正：仅要求 a <= n，对 b 不做限制）。
 *
 * [已提供的预置函数 (provided.c，请勿修改)]
 *   // [已提供] 计算正整数 n 的所有真因子（不含自身）之和
 *   unsigned sum_of_factors(unsigned n);
 *
 * [实现要求]
 *   读入正整数 n（1 <= n <= 20000），调用 provided.c 中的 sum_of_factors 找出满足 1 <= a <=
 *     n 且 a < b 的所有亲密数对 (a, b)。全部输出在同一行，格式为 (a,b)(c,d)...\n（数对之间没有空格）。
 *
 * [边界与坑点]
 *   - 考场约定：仅要求 a <= n，对 b 不作 <= n 限制（例如 n = 220 时应输出 (220,284)）；
 *   - 无亲密数对时（如 n = 1）输出一个空换行符 \n。
 */

#include <stdio.h>

/* 已由 provided.c 实现，请勿删除声明 */
unsigned sum_of_factors(unsigned n);

int main(void) {
#error TODO: 读入 n 并调用 sum_of_factors 输出所有亲密数对（完成后删除本行）

    return 0;
}
