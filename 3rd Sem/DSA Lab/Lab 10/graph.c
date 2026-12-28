#include <stdio.h>
#include <stdlib.h>
#include "graph.h"

#define DEBUG 0

void init_graph(graph_t *ptr_graph, int n_vertices, int n_edges) {
    ptr_graph->n_vertices_ = n_vertices;
    ptr_graph->n_edges_ = n_edges;
    for (int i = 0; i < ptr_graph->n_vertices_; ++i) {
        for (int j = 0; j < ptr_graph->n_vertices_; ++j) {
            ptr_graph->adj_mat_[i][j] = 0;
        }
    }
}

void add_edge(graph_t *ptr_graph, int from, int to) {
    if (DEBUG)
        printf("Adding an edge %d - %d\n", from, to);
    ptr_graph->adj_mat_[from][to] = 1;
    ptr_graph->adj_mat_[to][from] = 1;
}

// Internal recursive DFS using single struct pointer
static void dfs_helper(graph_t *g, int visited[], int u) {
    visited[u] = 1;
    for (int i = 0; i < g->n_vertices_; ++i) {
        if (g->adj_mat_[u][i] && !visited[i]) {
            dfs_helper(g, visited, i);
        }
    }
}

static void dfs_print_recursive(graph_t *g, int visited[], int u) {
    visited[u] = 1;
    printf("visited %c \n", 'A' + u);
    for (int i = 0; i < g->n_vertices_; ++i) {
        if (g->adj_mat_[u][i] && !visited[i]) {
            dfs_print_recursive(g, visited, i);
        }
    }
}

void dfs(graph_t *ptr_graph, int u) {
    int visited[MAXSIZE] = {0};
    dfs_print_recursive(ptr_graph, visited, u);
    printf("\n");
}

// Display matrix with A, B, C... header and row labels
void disp(graph_t *ptr_graph) {
    printf("    ");
    for (int j = 0; j < ptr_graph->n_vertices_; ++j) {
        printf("%c  ", 'A' + j);
    }
    printf("\n");

    for (int i = 0; i < ptr_graph->n_vertices_; ++i) {
        printf("%c   ", 'A' + i);
        for (int j = 0; j < ptr_graph->n_vertices_; ++j) {
            printf("%d  ", ptr_graph->adj_mat_[i][j]);
        }
        printf("\n");
    }
}

void deinit_graph(graph_t *ptr_graph) {
    ptr_graph->n_vertices_ = 0;
    ptr_graph->n_edges_ = 0;
}

// Returns degree (sum of row v)
int degree(graph_t *g, int v) {
    int deg = 0;
    for (int j = 0; j < g->n_vertices_; ++j) {
        deg += g->adj_mat_[v][j];
    }
    return deg;
}

// Counts edges from upper triangle
int count_edges(graph_t *g) {
    int count = 0;
    for (int i = 0; i < g->n_vertices_; ++i) {
        for (int j = i + 1; j < g->n_vertices_; ++j) {
            if (g->adj_mat_[i][j]) {
                count++;
            }
        }
    }
    return count;
}

// Returns 1 if all vertices reachable from vertex 0, else 0
int is_connected(graph_t *g) {
    if (g->n_vertices_ <= 0) return 0;
    int visited[MAXSIZE] = {0};
    dfs_helper(g, visited, 0);
    for (int i = 0; i < g->n_vertices_; ++i) {
        if (!visited[i]) return 0;
    }
    return 1;
}

// Returns 2 for Euler circuit, 1 for Euler path only, 0 otherwise
int check_eulerian(graph_t *g) {
    if (count_edges(g) == 0) return 0;
    if (!is_connected(g)) return 0;

    int odd_count = 0;
    for (int i = 0; i < g->n_vertices_; ++i) {
        if (degree(g, i) % 2 != 0) {
            odd_count++;
        }
    }

    if (odd_count == 0) return 2;
    if (odd_count == 2) return 1;
    return 0;
}

// Returns hub index if star topology, else -1
int check_star(graph_t *g) {
    int n = g->n_vertices_;
    if (n < 3) return -1;

    int hub = -1;
    for (int i = 0; i < n; ++i) {
        int d = degree(g, i);
        if (d == n - 1) {
            if (hub != -1) return -1; // Cannot have multiple hubs
            hub = i;
        } else if (d != 1) {
            return -1; // Non-hub must be leaf (degree 1)
        }
    }
    return hub;
}

// Classify topology in order: Ring, Bus, Star, Full Mesh, Tree, Hybrid, Not Network
topology_t identify_topology(graph_t *g) {
    int n = g->n_vertices_;
    if (n < 2 || !is_connected(g)) {
        return NOT_NETWORK;
    }

    int edges = count_edges(g);

    // 1. Ring check: n >= 3 and every vertex has degree 2
    if (n >= 3) {
        int all_two = 1;
        for (int i = 0; i < n; ++i) {
            if (degree(g, i) != 2) {
                all_two = 0;
                break;
            }
        }
        if (all_two) return RING;
    }

    // 2. Bus check: Edges = n - 1, two vertices of degree 1, rest degree 2
    if (edges == n - 1) {
        int deg1_count = 0;
        int deg2_count = 0;
        for (int i = 0; i < n; ++i) {
            int d = degree(g, i);
            if (d == 1) deg1_count++;
            else if (d == 2) deg2_count++;
        }
        if (deg1_count == 2 && deg2_count == n - 2) return BUS;
    }

    // 3. Star check
    if (check_star(g) != -1) return STAR;

    // 4. Full Mesh check: every vertex has degree n - 1
    int all_full = 1;
    for (int i = 0; i < n; ++i) {
        if (degree(g, i) != n - 1) {
            all_full = 0;
            break;
        }
    }
    if (all_full) return FULL_MESH;

    // 5. Tree check: Connected acyclic graph (edges == n - 1)
    if (edges == n - 1) return TREE;

    // 6. Hybrid fallback
    return HYBRID;
}

const char *topology_name(topology_t t) {
    switch (t) {
        case RING:        return "Ring";
        case BUS:         return "Bus";
        case STAR:        return "Star";
        case FULL_MESH:   return "Full Mesh";
        case TREE:        return "Tree";
        case HYBRID:      return "Hybrid";
        case NOT_NETWORK: return "Not a network";
        default:          return "Unknown";
    }
}