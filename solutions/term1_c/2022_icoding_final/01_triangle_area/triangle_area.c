/*
 * 参考答案 — 原题 #188 三角形面积
 * 改动说明: 在原参考答案基础上补充 a <= 0 || b <= 0 || c <= 0 校验，防止全负边长误判。
 */

#include <math.h>

double area(double a, double b, double c) {
    if (a <= 0.0 || b <= 0.0 || c <= 0.0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        return -1.0;
    }
    double s = (a + b + c) / 2.0;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}
