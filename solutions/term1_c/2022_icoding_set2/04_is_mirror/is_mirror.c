/*
 * 参考答案 — 原题 #169 判断字符串镜像
 * 改动说明:
 *   原参考代码使用数组下标 s1[i]/s2[i]，现按题干“仅使用指针、不调用字符串库函数”
 *   的要求改写为纯指针实现，并兼容空串边界。
 */

int is_mirror(char *s1, char *s2) {
    char *p1 = s1;
    char *p2 = s2;

    while (*p1 != '\0') {
        p1++;
    }
    while (*p2 != '\0') {
        p2++;
    }
    if ((p1 - s1) != (p2 - s2)) {
        return 0;
    }

    p1 = s1;
    while (*p1 != '\0') {
        p2--;
        if (*p1 != *p2) {
            return 0;
        }
        p1++;
    }
    return 1;
}
