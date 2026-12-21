/*
 * 参考答案 — 大一下 #127 邻接矩阵
 * 改动说明: 在插入新顶点时显式清零新行和新列，防止未清零结构残留脏数据。
 */

#include <stdbool.h>
#include "common.h"

bool matrix_insert_vertex(MatrixGraph *G, VertexType v) {
    if (G->vexnum >= MAX_VERTEX_NUM) {
        return false;
    }
    if (matrix_locate_vertex(G, v) != -1) {
        return false;
    }
    int idx = G->vexnum;
    G->vertex[idx] = v;
    for (int i = 0; i <= idx; i++) {
        G->arcs[idx][i] = 0;
        G->arcs[i][idx] = 0;
    }
    G->vexnum++;
    return true;
}

bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w) {
    int vi = matrix_locate_vertex(G, v);
    int wi = matrix_locate_vertex(G, w);
    if (vi < 0 || wi < 0) {
        return false;
    }
    if (G->arcs[vi][wi] != 0) {
        return false;
    }
    G->arcs[vi][wi] = 1;
    if (G->type == UDG) {
        G->arcs[wi][vi] = 1;
    }
    G->arcnum++;
    return true;
}
