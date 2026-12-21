/* 只读测试驱动（请勿修改） */
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

int main(void) {
    adjmatrix G;
    memset(&G, 0, sizeof(G));
    int m = 0;
    if (scanf("%d %d", &G.vexnum, &m) != 2 || G.vexnum < 0 || G.vexnum > MAX_VEX) {
        return 1;
    }
    G.arcnum = m;
    for (int i = 0; i < m; i++) {
        int u = 0, v = 0;
        if (scanf("%d %d", &u, &v) != 2) {
            return 1;
        }
        G.arcs[u][v] = 1;
    }
    printf("%s\n", if_eulerpath(&G) ? "true" : "false");
    return 0;
}
