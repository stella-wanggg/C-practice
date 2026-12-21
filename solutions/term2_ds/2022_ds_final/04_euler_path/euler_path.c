/*
 * 参考答案 — 大一下 #200 判断欧拉通路
 * 改动说明:
 *   原参考解答仅统计了出入度差值，漏掉了有向图弱连通性判定（例如两个互不连通的环
 *   所有顶点出入度均相等但不存在欧拉通路）。现补充非孤立顶点 BFS 弱连通性校验并防御空图。
 */

#include <stdbool.h>
#include <stddef.h>
#include "common.h"

bool if_eulerpath(adjmatrix *G) {
    if (G == NULL || G->vexnum <= 0) {
        return true;
    }
    int n = G->vexnum;
    int indeg[MAX_VEX] = {0};
    int outdeg[MAX_VEX] = {0};
    int start = -1;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (G->arcs[i][j] != 0) {
                outdeg[i]++;
                indeg[j]++;
                if (start == -1) {
                    start = i;
                }
            }
        }
    }

    /* 无边图 */
    if (start == -1) {
        return true;
    }

    int start_nodes = 0;
    int end_nodes = 0;
    for (int i = 0; i < n; i++) {
        int diff = outdeg[i] - indeg[i];
        if (diff == 1) {
            start_nodes++;
        } else if (diff == -1) {
            end_nodes++;
        } else if (diff != 0) {
            return false;
        }
    }
    if (!((start_nodes == 0 && end_nodes == 0) ||
          (start_nodes == 1 && end_nodes == 1))) {
        return false;
    }

    /* 检验所有非孤立顶点在无向底图上是否弱连通 */
    bool visited[MAX_VEX] = {false};
    int q[MAX_VEX];
    int front = 0, rear = 0;
    visited[start] = true;
    q[rear++] = start;

    while (front < rear) {
        int u = q[front++];
        for (int v = 0; v < n; v++) {
            if (!visited[v] && (G->arcs[u][v] != 0 || G->arcs[v][u] != 0)) {
                visited[v] = true;
                q[rear++] = v;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if ((indeg[i] + outdeg[i]) > 0 && !visited[i]) {
            return false;
        }
    }
    return true;
}
