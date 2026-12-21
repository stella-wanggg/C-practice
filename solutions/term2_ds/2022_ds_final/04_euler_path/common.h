#ifndef DS3_04_EULER_PATH_H
#define DS3_04_EULER_PATH_H

#include <stdbool.h>

#define MAX_VEX 32

typedef struct {
    int arcs[MAX_VEX][MAX_VEX];
    int vexnum;
    int arcnum;
} adjmatrix;

// [待实现] 判断邻接矩阵表示的无向图 G 是否存在欧拉路径；存在返回 true，否则返回 false
bool if_eulerpath(adjmatrix *G);

#endif
