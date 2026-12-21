/*
 * [大一上 #170] 输入字符串并判断镜像 main (A类)  [s2_05_is_mirror_main]
 *
 * [题目描述]
 *   已定义好函数 int is_mirror(char *s1, char *s2);（互为镜像返回 1，否则返回 0）。
 *
 *   请编写 main() 函数：从键盘使用 scanf 输入两个不含空格的字符串，调用 is_mirror 判断是否互为镜像。如果是，输出
 *     yes；否则输出 no。
 *
 *   > 提示：注意为字符串分配数组空间，不要使用野指针！
 *
 * [已提供的预置函数 (provided.c，请勿修改)]
 *   // [已提供] 判断字符串 s1 与 s2 是否互为逆序镜像；是返回 1，否则返回 0
 *   int is_mirror(char *s1, char *s2);
 *
 * [实现要求]
 *   用 scanf 读入两个不含空格的字符串，调用 provided.c 中的 is_mirror，互为镜像输出 yes\n，否则输出 no\n。
 *
 * [边界与坑点]
 *   - 必须为两个字符串开辟数组空间（如 char s1[256], s2[256];），禁止使用未初始化的野指针。
 */

#include <stdio.h>

/* 已由 provided.c 实现，请勿删除声明 */
int is_mirror(char *s1, char *s2);

int main(void) {
#error TODO: 读入两个字符串，调用 is_mirror 并输出 yes 或 no（完成后删除本行）

    return 0;
}
