#ifndef TREE_H
#define TREE_H

typedef struct tree_node {
    int key_;
    struct tree_node *left_, *right_;
} tree_node_t;

typedef struct { tree_node_t *root_; } tree_t;

void init(tree_t *t);
void deinit(tree_t *t);
void disp(tree_t *t);
void insert(tree_t *t, int key);
void level_order(tree_t *t);
void level_order_lines(tree_t *t);
void disp_tree(tree_t *t);

#endif