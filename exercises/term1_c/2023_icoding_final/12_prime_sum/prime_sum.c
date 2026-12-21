/*
 * [大一上 #215] 区间内的质数之和 (B类)  [s4_12_prime_sum]
 *
 * [题目描述]
 *   输入两个正整数 a 和 b（1 <= a <= b <= 10000），计算闭区间 [a, b] 内所有质数的和。
 *
 *   请补全以下两个函数：
 *
 *   int is_prime(int num);
 *   int prime_sum(int a, int b);
 *
 * [实现要求]
 *   实现两个函数：is_prime(num)（质数返回 1，非质数返回 0）和 prime_sum(a, b)（返回闭区间 [a, b]
 *     内所有质数之和）。
 *
 * [边界与坑点]
 *   - 1、0 和负数均不是质数（is_prime 返回 0）；2 是最小质数；
 *   - 区间 [1, 1] 或无质数区间（如 [14, 16]）返回 0。
 */

#include <math.h>

int is_prime(int num) {
#error TODO: 判断 num 是否为质数，是返回 1，否返回 0（完成后删除本行）
}

int prime_sum(int a, int b) {
#error TODO: 调用 is_prime 计算并返回区间 [a, b] 内所有质数之和（完成后删除本行）
}
