/*
 * 参考答案 — 原题 #139 交换姓和名（三）
 * 改动说明:
 *   原参考代码调用 read_line(name, sizeof(name))，当输入满 100 字符时 str[100] = '\0'
 *   会发生 1 字节缓冲区溢出；现修复为 (int)sizeof(name) - 1。
 */

#include <stdio.h>

int read_line(char str[], int n);
void reverse_name(char *name);

int main(void) {
    char name[128];
    read_line(name, (int)sizeof(name) - 1);
    reverse_name(name);
    printf("%s\n", name);
    return 0;
}
