/*
 * [大一上 #139] 交换姓和名 main (A类)  [s1_07_reverse_name_main]
 *
 * [题目描述]
 *   编写 main 函数，用 read_line 函数读入用户输入的一行英文「名 姓」，然后调用 reverse_name 函数进行姓名互换，最后在
 *     main 函数中打印变化后的结果。
 *
 * [已提供的预置函数 (provided.c，请勿修改)]
 *   // [已提供] 读入一行（不含换行）到 str，最多存 n 个字符并补 '\0'，返回读入长度
 *   int read_line(char str[], int n);
 *   // [已提供] 将 "First Last" 格式的姓名字符串原地改写为 "Last, F."
 *   void reverse_name(char *name);
 *
 * [实现要求]
 *   无需打印输入提示语。调用 provided.c 中的 read_line 与 reverse_name 读入一行并输出转换后的结果（末尾换行）。
 *
 * [边界与坑点]
 *   - 注意传给 read_line(name, n) 的 n 应不超过 sizeof(name) - 1，为 '\0' 留出 1 字节；
 *   - 兼容输入末尾没有换行符直接 EOF 的情况。
 */

#include <stdio.h>

/* 已由 provided.c 实现，请勿删除声明 */
int read_line(char str[], int n);
void reverse_name(char *name);

int main(void) {
#error TODO: 调用 read_line 和 reverse_name 完成读取、转换与输出（完成后删除本行）

    return 0;
}
