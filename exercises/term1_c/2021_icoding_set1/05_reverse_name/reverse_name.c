/*
 * [大一上 #137] 交换姓和名 reverse_name (B类)  [s1_05_reverse_name]
 *
 * [题目描述]
 *   在 name 指向的字符串中，存放着用户输入的英文「名
 *     姓」。请原地修改字符串：姓在前，然后跟一个逗号和一个空格，接着是名的首字母，最后加一个英文句点 .。
 *
 *   原始字符串的首尾及中间可能包含多个无用空格，函数需要正确处理。
 *
 *   函数原型如下：
 *
 *   void reverse_name(char *name);
 *
 * [实现要求]
 *   原地修改 name 字符串，转换为 "Last, F."（逗号后有 1 个空格，名只取首字母并加英文句点 .）。调用方保证 name
 *     缓冲区足够大。
 *
 * [边界与坑点]
 *   - 原字符串首尾和两个单词之间可能存在多个连续空格（如 "   Lloyd    Fosdick   " -> "Fosdick, L."）；
 *   - 单个字母的名与姓（如 "A B" -> "B, A."）。
 */

#include <stdio.h>

void reverse_name(char *name) {
#error TODO: 将 name 中的 "First Last" 原地转换为 "Last, F."（完成后删除本行）
}
