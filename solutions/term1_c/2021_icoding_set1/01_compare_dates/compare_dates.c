/*
 * 参考答案 — 原题 #133 比较日期
 * 说明: 保留原题英文半角括号提示语，并将 main() 规范为 int main(void)。
 */

#include <stdio.h>

int main(void) {
    int m1, d1, y1;
    int m2, d2, y2;

    printf("Enter first date (mm/dd/yy): ");
    if (scanf("%d/%d/%d", &m1, &d1, &y1) != 3) {
        return 1;
    }
    printf("Enter second date (mm/dd/yy): ");
    if (scanf("%d/%d/%d", &m2, &d2, &y2) != 3) {
        return 1;
    }

    if (y1 < y2 || (y1 == y2 && m1 < m2) || (y1 == y2 && m1 == m2 && d1 < d2)) {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", m1, d1, y1, m2, d2, y2);
    } else {
        printf("%d/%d/%d is earlier than %d/%d/%d\n", m2, d2, y2, m1, d1, y1);
    }
    return 0;
}
