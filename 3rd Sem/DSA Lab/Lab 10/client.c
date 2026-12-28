#include <stdio.h>
#include "graph.h"

static void run_test(const char *name, int n_v, int n_e, int edges[][2]) {
    graph_t g;
    init_graph(&g, n_v, n_e);
    for (int i = 0; i < n_e; ++i) {
        add_edge(&g, edges[i][0], edges[i][1]);
    }

    printf("==== %s ====\n", name);
    disp(&g);

    int euler = check_eulerian(&g);
    if (euler == 2) {
        printf("Eulerian check   : Euler circuit exists\n");
    } else if (euler == 1) {
        printf("Eulerian check   : Euler path exists (no circuit)\n");
    } else {
        printf("Eulerian check   : Not Eulerian\n");
    }

    int star_hub = check_star(&g);
    if (star_hub != -1) {
        printf("Star check       : Star, hub = %c\n", 'A' + star_hub);
    } else {
        printf("Star check       : Not a star\n");
    }

    topology_t top = identify_topology(&g);
    printf("Network topology : %s\n\n", topology_name(top));
    deinit_graph(&g);
}

int main(void) {
    // 1. Handout graph (8 vertices, 11 edges)
    int e1[][2] = {{0,1},{0,2},{1,2},{1,3},{2,4},{3,4},{3,5},{4,6},{5,6},{5,7},{6,7}};
    run_test("Handout Graph", 8, 11, e1);

    // 2. Cycle of 5 vertices
    int e2[][2] = {{0,1},{1,2},{2,3},{3,4},{4,0}};
    run_test("Cycle of 5", 5, 5, e2);

    // 3. Path of 4 vertices
    int e3[][2] = {{0,1},{1,2},{2,3}};
    run_test("Path of 4", 4, 3, e3);

    // 4. Star with 1 hub and 5 leaves (hub at A = 0)
    int e4[][2] = {{0,1},{0,2},{0,3},{0,4},{0,5}};
    run_test("Star with 1 Hub and 5 Leaves", 6, 5, e4);

    // 5. Complete graph K5
    int e5[][2] = {
        {0,1},{0,2},{0,3},{0,4},
        {1,2},{1,3},{1,4},
        {2,3},{2,4},
        {3,4}
    };
    run_test("Complete Graph K5", 5, 10, e5);

    // 6. Binary tree with 7 vertices
    int e6[][2] = {{0,1},{0,2},{1,3},{1,4},{2,5},{2,6}};
    run_test("Binary Tree (7 vertices)", 7, 6, e6);

    // 7. Bow-tie (two triangles sharing vertex C = 2)
    int e7[][2] = {{0,1},{1,2},{2,0},{2,3},{3,4},{4,2}};
    run_test("Bow-tie", 5, 6, e7);

    // 8. Disconnected graph (triangle ABC and edge DE)
    int e8[][2] = {{0,1},{1,2},{2,0},{3,4}};
    run_test("Disconnected Graph", 5, 4, e8);

    return 0;
}