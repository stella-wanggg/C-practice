/*
 * [大一下 #178] 用栈反转字符串 reverse (B类)  [ds2_03_reverse_with_stack]
 *
 * [题目描述]
 *   利用给定的已初始化栈 S 及接口 push、pop、empty（见 common.h），消除递归并将从标准输入读入的以 '.'
 *     结尾的字符序列倒序输出（不包含 '.'）。
 *
 *   void reverse(stack *S);
 *
 *   - 空间复杂度：$O(1)$（不计栈空间，不得定义数组）。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #include <stdbool.h>
 *
 *   typedef struct {
 *       char data[1024];
 *       int top;
 *   } stack;
 *
 *   // [已提供] 将字符 x 压入栈 S
 *   void push(stack *S, char x);
 *   // [已提供] 弹出并返回栈 S 的栈顶字符（调用前需确保栈非空）
 *   char pop(stack *S);
 *   // [已提供] 判断栈 S 是否为空；空返回 true，否则返回 false
 *   bool empty(stack *S);
 *
 *   // [待实现] 借助栈 S 读入一行字符串并逆序输出（结束时栈应为空）
 *   void reverse(stack *S);
 *
 * [实现要求]
 *   借助已初始化的栈 S 与接口 push、pop、empty，从标准输入逐字符读取直到遇到 '.'（或 EOF）为止，将之前的字符（不含
 *     '.'）倒序输出。禁止递归与额外数组。
 *
 * [边界与坑点]
 *   - 仅输入 '.' 时不输出任何字符（驱动会补换行）；
 *   - 必须用 int c = getchar(); 并同时判断 c != '.' && c != EOF，防止无点号输入死循环。
 */

#include <stdio.h>
#include "common.h"

void reverse(stack *S) {
#error TODO: 利用栈 S 读入至 '.' 为止并弹栈倒序输出（完成后删除本行）
}
