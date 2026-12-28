#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tree.h"
#include "queue.h"

static void disp_rec(tree_node_t *r) {
    if(!r) return;
    disp_rec(r->left_);
    printf("%d ", r->key_);
    disp_rec(r->right_);
}

static tree_node_t* insert_rec(tree_node_t *r, int k) {
    if(!r) {
        tree_node_t *t = calloc(1, sizeof(tree_node_t));
        t->key_ = k;
        return t;
    }
    if(k < r->key_) r->left_ = insert_rec(r->left_, k);
    else r->right_ = insert_rec(r->right_, k);
    return r;
}

static void free_rec(tree_node_t *r) {
    if(!r) return;
    free_rec(r->left_);
    free_rec(r->right_);
    free(r);
}

void init(tree_t *t) { t->root_ = NULL; }
void deinit(tree_t *t) { free_rec(t->root_); t->root_ = NULL; }
void insert(tree_t *t, int k) { t->root_ = insert_rec(t->root_, k); }

void disp(tree_t *t) {
    printf("Inorder     : ");
    disp_rec(t->root_);
    printf("\n");
}

void level_order(tree_t *t) {
    queue_t q; init_queue(&q);
    printf("Level order : ");
    enqueue(&q, t->root_);
    while(!is_empty(&q)) {
        tree_node_t *curr = dequeue(&q);
        if(curr) {
            printf("%d ", curr->key_);
            enqueue(&q, curr->left_);
            enqueue(&q, curr->right_);
        }
    }
    printf("\n");
    deinit_queue(&q);
}

void level_order_lines(tree_t *t) {
    if(!t->root_) { printf("(empty tree)\n"); return; }
    queue_t q; init_queue(&q);
    enqueue(&q, t->root_);
    int cur = 1, next = 0, lvl = 0, printed = 0;

    while(!is_empty(&q)) {
        tree_node_t *curr = dequeue(&q);
        --cur;
        if(curr) {
            if(!printed) printf("  Level %d : ", lvl);
            printf("%4d", curr->key_);
            ++printed;
            enqueue(&q, curr->left_);
            enqueue(&q, curr->right_);
            next += 2;
        }
        if(cur == 0) {
            if(printed) { printf("\n"); ++lvl; }
            cur = next; next = printed = 0;
        }
    }
    deinit_queue(&q);
}

static char grid[32][128];
static int col_idx;

static int place(tree_node_t *r, int d) {
    if(!r) return -1;
    int L = place(r->left_, d + 1);
    int C = col_idx++ * 6;
    int R = place(r->right_, d + 1);

    char buf[10]; sprintf(buf, "%d", r->key_);
    for(int i = 0; buf[i]; i++) grid[2 * d][C + i] = buf[i];

    int brow = 2 * d + 1;
    if(L != -1 || R != -1) {
        int start = (L != -1) ? L : C;
        int end = (R != -1) ? R : C;
        for(int i = start; i <= end; i++) grid[brow][i] = '-';
        if(L != -1) grid[brow][L] = '+';
        grid[brow][C] = '+';
        if(R != -1) grid[brow][R] = '+';
    }
    return C;
}

static int get_height(tree_node_t *r) {
    if(!r) return 0;
    int lh = get_height(r->left_), rh = get_height(r->right_);
    return 1 + (lh > rh ? lh : rh);
}

void disp_tree(tree_t *t) {
    if(!t->root_) { printf("(empty tree)\n"); return; }
    memset(grid, ' ', sizeof(grid));
    col_idx = 0;
    place(t->root_, 0);

    int rows = 2 * get_height(t->root_) - 1;
    for(int r = 0; r < rows; r++) {
        int end = 127;
        while(end >= 0 && grid[r][end] == ' ') end--;
        grid[r][end + 1] = '\0';
        printf("%s\n", grid[r]);
    }
}