/*
 * [大一上 #211] 亲密数对判断 is_intimate (B类)  [s4_08_amicable_check]
 *
 * [题目描述]
 *   若正整数 m 的真因子之和等于 n，且 n 的真因子之和等于 m，则 m 和 n 构成亲密数对。
 *
 *   请补全以下两个函数：
 *
 *   int sum_of_factor(int x);
 *   void is_intimate(int m, int n);
 *
 *   - sum_of_factor(x)：返回正整数 x 的所有真因子之和；
 *   - is_intimate(m, n)：若 m 与 n 构成亲密数对，输出 n m（用空格隔开并换行）；否则输出 not 并换行。
 *
 * [实现要求]
 *   实现两个函数：
 *   1. sum_of_factor(x)：返回正整数 x 的所有真因子（< x）之和；
 *   2. is_intimate(m, n)：若 sum_of_factor(m) == n && sum_of_factor(n) ==
 *     m，注意输出顺序为先 n 后 m（"%d %d\n", n, m）；否则输出 "not\n"。
 *
 * [边界与坑点]
 *   - 1 1 不是亲密数对（sum_of_factor(1) == 0 != 1），应输出 not；
 *   - 注意输出的是 n m 而不是 m n。
 */

#include <stdio.h>

int sum_of_factor(int x) {
#error TODO: 计算并返回 x 的所有真因子之和（完成后删除本行）
}

void is_intimate(int m, int n) {
#error TODO: 调用 sum_of_factor 判断 m 和 n 是否构成亲密数对并按格式输出（完成后删除本行）
}
