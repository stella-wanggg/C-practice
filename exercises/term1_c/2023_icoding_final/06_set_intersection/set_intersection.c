/*
 * [大一上 #209] 求集合交集 intersect (B类)  [s4_06_set_intersection]
 *
 * [题目描述]
 *   给定两个无重复元素的正整数集合 A 和 B，求它们的交集存入 C。
 *
 *   - harness.c 从输入读入以 -1 结尾的正整数集合后，会将数组末尾的 -1 替换为 0 作为数组结束标志；
 *   - intersect(int *A, int *B, int *C) 需按 A 中元素出现顺序将交集元素依次存入 C，并以 0 标记 C
 *     的结束。
 *
 *   函数原型：
 *
 *   void intersect(int *A, int *B, int *C);
 *
 * [实现要求]
 *   集合 A、B 均为无重复正整数数组，在传入 intersect 时均以 0 作为数组结束标志（harness.c 已将输入的 -1 转换为
 *     0）。请按 A 中元素顺序找出同时在 B 中出现的元素存入 C，并以 0 标记 C 的结束。
 *
 * [边界与坑点]
 *   - 交集为空时应设置 C[0] = 0；
 *   - 集合元素个数最多可达 20 个，不可破坏 A、B 原数组。
 */

void intersect(int *A, int *B, int *C) {
#error TODO: 求集合 A 与 B 的交集写入 C 并以 0 结束（完成后删除本行）
}
