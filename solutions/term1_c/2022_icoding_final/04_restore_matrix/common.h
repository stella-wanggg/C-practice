#ifndef RESTORE_MATRIX_COMMON_H
#define RESTORE_MATRIX_COMMON_H

#define MAXN 512

// [待实现] 从压缩数组 a 还原 n×n 上三角矩阵到 b（下三角填 0），返回阶数 n
int restore_matrix(int a[], int b[][MAXN]);

#endif
