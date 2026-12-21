#ifndef DS2_03_REVERSE_WITH_STACK_H
#define DS2_03_REVERSE_WITH_STACK_H

#include <stdbool.h>

typedef struct {
    char data[1024];
    int top;
} stack;

// [已提供] 将字符 x 压入栈 S
void push(stack *S, char x);
// [已提供] 弹出并返回栈 S 的栈顶字符（调用前需确保栈非空）
char pop(stack *S);
// [已提供] 判断栈 S 是否为空；空返回 true，否则返回 false
bool empty(stack *S);

// [待实现] 借助栈 S 读入一行字符串并逆序输出（结束时栈应为空）
void reverse(stack *S);

#endif
