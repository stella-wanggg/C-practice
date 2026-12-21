/*
 * 参考答案 — 原题 #135 比较大小
 */

void max_min(int a[], int n, int *max, int *min) {
    int mmax = a[0];
    int mmin = a[0];
    for (int i = 1; i < n; i++) {
        if (mmax < a[i]) {
            mmax = a[i];
        }
        if (mmin > a[i]) {
            mmin = a[i];
        }
    }
    *max = mmax;
    *min = mmin;
}
