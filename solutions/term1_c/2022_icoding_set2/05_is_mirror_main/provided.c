/* 只读预置函数实现（请勿修改） */
int is_mirror(char *s1, char *s2) {
    char *p1 = s1;
    char *p2 = s2;
    while (*p1 != '\0') p1++;
    while (*p2 != '\0') p2++;
    if ((p1 - s1) != (p2 - s2)) return 0;
    p1 = s1;
    while (*p1 != '\0') {
        p2--;
        if (*p1 != *p2) return 0;
        p1++;
    }
    return 1;
}
