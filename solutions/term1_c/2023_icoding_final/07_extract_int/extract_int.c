/*
 * 参考答案 — 原题 #210 字符串中的整数提取
 */

int get_int(char *s) {
    int result = 0;
    int found = 0;
    for (int i = 0; s[i] != '\0'; ++i) {
        if (s[i] >= '0' && s[i] <= '9') {
            found = 1;
            result = result * 10 + (s[i] - '0');
        } else if (found) {
            break;
        }
    }
    return found ? result : 0;
}
