/*
 * 参考答案 — 大一下 #201 合并有序数组
 * 改动说明: 修复原参考解答中误用中文全角逗号 "，" 导致的编译语法错误。
 */

void merge_2in1(const int *a, int lena, const int *b, int lenb, int *c) {
    int i = 0, j = 0, k = 0;
    while (i < lena && j < lenb) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }
    while (i < lena) {
        c[k++] = a[i++];
    }
    while (j < lenb) {
        c[k++] = b[j++];
    }
}
