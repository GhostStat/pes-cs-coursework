#ifndef TREE_H
#define TREE_H

#include "stack.h"

/* Array-based tree node using indices (-1 indicates NULL) */
typedef struct node
{
	int key_;
	int left_;
	int right_;
} node_t;

/* Tree structure embedding node pool and memory manager stack */
typedef struct tree 
{
	int root_;
	node_t elem_[MAX_NODES];
	stack_t free_stack_;
} tree_t;

void init(tree_t *ptr_tree);
int insert(tree_t *ptr_tree, int key);
int delete_key(tree_t *ptr_tree, int key);
void disp(tree_t *ptr_tree);

/* Additional helper functions */
int count_nodes(const tree_t *ptr_tree);
int count_leaves(const tree_t *ptr_tree);

#endif