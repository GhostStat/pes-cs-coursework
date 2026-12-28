#include <stdio.h>
#include "tree.h"

/* Initialise tree and push all pool indices to memory manager */
void init(tree_t *ptr_tree)
{
	ptr_tree->root_ = -1;
	init_stack(&ptr_tree->free_stack_);
	for (int i = MAX_NODES - 1; i >= 0; i--)
	{
		push(&ptr_tree->free_stack_, i);
	}
}

static int insert_recursive(node_t elem[], int root, int temp)
{
	if (root == -1)
	{
		return temp;
	}
	if (elem[temp].key_ < elem[root].key_)
	{
		elem[root].left_ = insert_recursive(elem, elem[root].left_, temp);
	}
	else if (elem[temp].key_ > elem[root].key_)
	{
		elem[root].right_ = insert_recursive(elem, elem[root].right_, temp);
	}
	else
	{
		printf("Key %d already exists; duplicates not inserted.\n", elem[temp].key_);
	}
	return root;
}

/* Obtains index from stack and inserts into BST */
int insert(tree_t *ptr_tree, int key)
{
	int temp = pop(&ptr_tree->free_stack_);
	if (temp == -1)
	{
		return 0;
	}

	ptr_tree->elem_[temp].key_ = key;
	ptr_tree->elem_[temp].left_ = -1;
	ptr_tree->elem_[temp].right_ = -1;

	ptr_tree->root_ = insert_recursive(ptr_tree->elem_, ptr_tree->root_, temp);
	return 1;
}

/* Finds inorder successor (leftmost node in right subtree) */
static int min_node_index(node_t elem[], int curr)
{
	while (curr != -1 && elem[curr].left_ != -1)
	{
		curr = elem[curr].left_;
	}
	return curr;
}

/* Recursively removes key, pushes freed index to stack, updates tree indices */
static int delete_recursive(node_t elem[], stack_t *stack, int root, int key, int *found)
{
	if (root == -1)
	{
		return -1;
	}

	if (key < elem[root].key_)
	{
		elem[root].left_ = delete_recursive(elem, stack, elem[root].left_, key, found);
	}
	else if (key > elem[root].key_)
	{
		elem[root].right_ = delete_recursive(elem, stack, elem[root].right_, key, found);
	}
	else
	{
		*found = 1;

		/* Case 1: Leaf node */
		if (elem[root].left_ == -1 && elem[root].right_ == -1)
		{
			push(stack, root);
			return -1;
		}
		/* Case 2: Only right child */
		else if (elem[root].left_ == -1)
		{
			int temp = elem[root].right_;
			push(stack, root);
			return temp;
		}
		/* Case 3: Only left child */
		else if (elem[root].right_ == -1)
		{
			int temp = elem[root].left_;
			push(stack, root);
			return temp;
		}
		/* Case 4: Both children present */
		else
		{
			int successor = min_node_index(elem, elem[root].right_);
			elem[root].key_ = elem[successor].key_;
			elem[root].right_ = delete_recursive(elem, stack, elem[root].right_, elem[successor].key_, found);
		}
	}
	return root;
}

/* Deletes key and returns 1 if deleted, 0 if not found */
int delete_key(tree_t *ptr_tree, int key)
{
	int found = 0;
	ptr_tree->root_ = delete_recursive(ptr_tree->elem_, &ptr_tree->free_stack_, ptr_tree->root_, key, &found);
	return found;
}

static void disp_recursive(const node_t elem[], int temp)
{
	if (temp != -1)
	{
		disp_recursive(elem, elem[temp].left_);
		printf("%d ", elem[temp].key_);
		disp_recursive(elem, elem[temp].right_);
	}
}

void disp(tree_t *ptr_tree)
{
	if (ptr_tree->root_ == -1)
	{
		printf("Tree is empty.\n");
		return;
	}
	disp_recursive(ptr_tree->elem_, ptr_tree->root_);
	printf("\n");
}

static int count_nodes_recursive(const node_t elem[], int curr)
{
	if (curr == -1) return 0;
	return 1 + count_nodes_recursive(elem, elem[curr].left_) + count_nodes_recursive(elem, elem[curr].right_);
}

int count_nodes(const tree_t *ptr_tree)
{
	return count_nodes_recursive(ptr_tree->elem_, ptr_tree->root_);
}

static int count_leaves_recursive(const node_t elem[], int curr)
{
	if (curr == -1) return 0;
	if (elem[curr].left_ == -1 && elem[curr].right_ == -1) return 1;
	return count_leaves_recursive(elem, elem[curr].left_) + count_leaves_recursive(elem, elem[curr].right_);
}

int count_leaves(const tree_t *ptr_tree)
{
	return count_leaves_recursive(ptr_tree->elem_, ptr_tree->root_);
}