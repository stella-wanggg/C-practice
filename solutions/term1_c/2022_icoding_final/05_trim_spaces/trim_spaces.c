/*
 * 参考答案 — 原题 #192 去除空格
 * 改动说明:
 *   原参考代码直接执行 q = s + strlen(s) - 1 并解引用 *q，对空串或全空格串会越界读取。
 *   现先推进 p 并判断 *p == '\0'，同时在倒退 q 时校验 q >= p，彻底消除越界 UB。
 */

#include <string.h>

void trim(char *s, char *t) {
    const char *p = s;
    while (*p == ' ') {
        ++p;
    }
    if (*p == '\0') {
        *t = '\0';
        return;
    }

    const char *q = s + strlen(s) - 1;
    while (q > p && *q == ' ') {
        --q;
    }

    while (p <= q) {
        *t++ = *p++;
    }
    *t = '\0';
}
