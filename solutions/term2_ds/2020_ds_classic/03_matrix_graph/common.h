#ifndef DS1_03_MATRIX_GRAPH_H
#define DS1_03_MATRIX_GRAPH_H

#include <stdbool.h>

#define MAX_VERTEX_NUM 20

typedef int VertexType;

typedef enum {
    DG,
    UDG
} GraphType;

typedef struct {
    VertexType vertex[MAX_VERTEX_NUM];
    int arcs[MAX_VERTEX_NUM][MAX_VERTEX_NUM];
    int vexnum, arcnum;
    GraphType type;
} MatrixGraph;

// [已提供] 查找顶点 vex 在图中的下标 (0..MG->vexnum-1)；若不存在返回 -1
int matrix_locate_vertex(MatrixGraph *MG, VertexType vex);
// [待实现] 插入新顶点 v 并清零对应行列；若图已满或 v 已存在返回 false，否则返回 true
bool matrix_insert_vertex(MatrixGraph *G, VertexType v);
// [待实现] 插入边 (v, w)（UDG 需对称置 1，arcnum 仅 +1）；顶点不存在或边已存在返回 false
bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w);

#endif
