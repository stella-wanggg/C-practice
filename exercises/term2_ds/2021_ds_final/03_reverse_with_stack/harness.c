/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include "common.h"

static int g_push_calls = 0;

void push(stack *S, char x) {
    assert(S->top < 1023);
    S->data[++S->top] = x;
    g_push_calls++;
}

char pop(stack *S) {
    assert(S->top >= 0);
    return S->data[S->top--];
}

bool empty(stack *S) {
    return S->top < 0;
}

int main(void) {
    stack S;
    S.top = -1;
    reverse(&S);
    putchar('\n');
    assert(empty(&S));
    return 0;
}
