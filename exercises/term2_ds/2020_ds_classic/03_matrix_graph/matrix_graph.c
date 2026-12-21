/*
 * [大一下 #127] 邻接矩阵插入顶点与边 (B类)  [ds1_03_matrix_graph]
 *
 * [题目描述]
 *   在邻接矩阵存储结构 MatrixGraph（定义见 common.h，MAX_VERTEX_NUM =
 *     20）上实现顶点插入与边插入两个操作（辅助函数 matrix_locate_vertex 已由驱动提供）：
 *
 *   bool matrix_insert_vertex(MatrixGraph *G, VertexType v);
 *   bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w);
 *
 *   - 插入成功返回 true；
 *   - 若顶点数组已满、顶点已存在、插入边时顶点不存在或边已存在，返回 false；
 *   - 无向图 UDG 需对称设置 arcs[vi][wi] = arcs[wi][vi] = 1，arcnum 仅加 1。
 *
 * [已提供的结构体与接口 (common.h，请勿修改)]
 *   #include <stdbool.h>
 *
 *   #define MAX_VERTEX_NUM 20
 *
 *   typedef int VertexType;
 *
 *   typedef enum {
 *       DG,
 *       UDG
 *   } GraphType;
 *
 *   typedef struct {
 *       VertexType vertex[MAX_VERTEX_NUM];
 *       int arcs[MAX_VERTEX_NUM][MAX_VERTEX_NUM];
 *       int vexnum, arcnum;
 *       GraphType type;
 *   } MatrixGraph;
 *
 *   // [已提供] 查找顶点 vex 在图中的下标 (0..MG->vexnum-1)；若不存在返回 -1
 *   int matrix_locate_vertex(MatrixGraph *MG, VertexType vex);
 *   // [待实现] 插入新顶点 v 并清零对应行列；若图已满或 v 已存在返回 false，否则返回 true
 *   bool matrix_insert_vertex(MatrixGraph *G, VertexType v);
 *   // [待实现] 插入边 (v, w)（UDG 需对称置 1，arcnum 仅 +1）；顶点不存在或边已存在返回 false
 *   bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w);
 *
 * [实现要求]
 *   在邻接矩阵图 MatrixGraph 上实现插入顶点 matrix_insert_vertex(G, v) 和插入边
 *     matrix_insert_arc(G, v, w)（驱动已提供 matrix_locate_vertex）。
 *   - 驱动测试输入格式：首行 <type(0=DG,1=UDG)> <操作数>，随后每行 V <顶点> 或 A <v>
 *     <w>，输出每次操作返回值（1/0）及最终顶点数、弧数与邻接矩阵。
 *
 * [边界与坑点]
 *   - 插入顶点失败条件：G->vexnum >= MAX_VERTEX_NUM（图满）或顶点 v 已存在；新顶点对应矩阵行与列需保持为 0；
 *   - 插入边失败条件：v 或 w 不存在，或边 (v, w) 已存在（G->arcs[vi][wi] != 0）；
 *   - 无向图 (UDG) 需同时设置 arcs[vi][wi] = arcs[wi][vi] = 1，但 G->arcnum 只加 1。
 */

#include <stdbool.h>
#include "common.h"

bool matrix_insert_vertex(MatrixGraph *G, VertexType v) {
#error TODO: 插入新顶点 v，若已满或已存在返回 false（完成后删除本行）
}

bool matrix_insert_arc(MatrixGraph *G, VertexType v, VertexType w) {
#error TODO: 插入边 (v, w)，注意区分 DG 与 UDG（完成后删除本行）
}
