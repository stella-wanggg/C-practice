/* 只读测试驱动（请勿修改） */
#include <stdio.h>

void print_hash_array(int arr[], int n);

int main(void) {
    int n = 0;
    int arr[32];
    if (scanf("%d", &n) != 1 || n < 0 || n > 13) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 1;
        }
    }
    print_hash_array(arr, n);
    return 0;
}
