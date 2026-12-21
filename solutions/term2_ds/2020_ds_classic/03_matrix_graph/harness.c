/* 只读测试驱动（请勿修改） */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include "common.h"

int matrix_locate_vertex(MatrixGraph *MG, VertexType vex) {
    for (int i = 0; i < MG->vexnum; i++) {
        if (MG->vertex[i] == vex) {
            return i;
        }
    }
    return -1;
}

static void run_unit_tests(void) {
    MatrixGraph g;
    memset(&g, 0, sizeof(g));
    g.type = UDG;
    for (int i = 0; i < MAX_VERTEX_NUM; i++) {
        assert(matrix_insert_vertex(&g, i + 100));
    }
    /* 已满应返回 false */
    assert(!matrix_insert_vertex(&g, 999));
    /* 重复顶点应返回 false */
    assert(!matrix_insert_vertex(&g, 100));
    /* 无向图重复边测试 */
    assert(matrix_insert_arc(&g, 100, 101));
    assert(!matrix_insert_arc(&g, 101, 100));
    assert(g.arcnum == 1 && g.arcs[0][1] == 1 && g.arcs[1][0] == 1);
    printf("UNIT_OK\n");
}

int main(int argc, char *argv[]) {
    if (argc > 1 && strcmp(argv[1], "--unit") == 0) {
        run_unit_tests();
        return 0;
    }
    int type_val = 0, ops = 0;
    if (scanf("%d %d", &type_val, &ops) != 2) {
        return 1;
    }
    MatrixGraph g;
    memset(&g, 0, sizeof(g));
    g.type = (type_val == 0) ? DG : UDG;

    for (int i = 0; i < ops; i++) {
        char op = 0;
        if (scanf(" %c", &op) != 1) {
            return 1;
        }
        if (op == 'V') {
            int v = 0;
            if (scanf("%d", &v) != 1) return 1;
            printf("%d\n", matrix_insert_vertex(&g, v) ? 1 : 0);
        } else if (op == 'A') {
            int v = 0, w = 0;
            if (scanf("%d %d", &v, &w) != 2) return 1;
            printf("%d\n", matrix_insert_arc(&g, v, w) ? 1 : 0);
        }
    }
    printf("V=%d A=%d\n", g.vexnum, g.arcnum);
    for (int i = 0; i < g.vexnum; i++) {
        for (int j = 0; j < g.vexnum; j++) {
            if (j > 0) putchar(' ');
            printf("%d", g.arcs[i][j]);
        }
        putchar('\n');
    }
    return 0;
}
