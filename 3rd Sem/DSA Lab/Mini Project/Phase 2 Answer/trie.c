#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "trie.h"
#include "stack.h"

static node_t *create_node()
{
	node_t *temp = (node_t *)malloc(sizeof(node_t));
	if (temp == NULL)
	{
		return NULL;
	}
	for (int i = 0; i < ALPHABET_SIZE; ++i)
	{
		temp->child[i] = NULL;
	}
	temp->count = 0;
	init_list(&temp->lines);
	return temp;
}

void init_trie(trie_t *ptr_trie)
{
	ptr_trie->root_ = create_node();
}

static void deinit_recursive(node_t *temp)
{
	if (temp == NULL)
	{
		return;
	}
	for (int i = 0; i < ALPHABET_SIZE; ++i)
	{
		if (temp->child[i])
		{
			deinit_recursive(temp->child[i]);
			free(temp->child[i]);
		}
	}
	free_list(&temp->lines);
}

void deinit_trie(trie_t *ptr_trie)
{
	if (ptr_trie->root_ != NULL)
	{
		deinit_recursive(ptr_trie->root_);
		free(ptr_trie->root_);
		ptr_trie->root_ = NULL;
	}
}

void insert_word(trie_t *ptr_trie, const char *s, int line_num)
{
	if (s == NULL || *s == '\0')
	{
		return;
	}

	node_t *pres = ptr_trie->root_;
	while (*s != '\0')
	{
		int idx = *s - 'a';
		if (idx >= 0 && idx < ALPHABET_SIZE)
		{
			if (pres->child[idx] == NULL)
			{
				pres->child[idx] = create_node();
				if (pres->child[idx] == NULL)
				{
					return;
				}
			}
			pres = pres->child[idx];
		}
		s++;
	}
	pres->count++;
	insert_list(&pres->lines, line_num);
}

static void display_recursive(node_t *pres, char word[], int *ptr_len)
{
	for (int i = 0; i < ALPHABET_SIZE; ++i)
	{
		if (pres->child[i] != NULL)
		{
			word[(*ptr_len)++] = 'a' + i;
			if (pres->child[i]->count > 0)
			{
				word[*ptr_len] = '\0';
				printf("word : %s : ", word);
				disp_list(&pres->child[i]->lines);
				printf("\n");
			}
			display_recursive(pres->child[i], word, ptr_len);
			--(*ptr_len);
		}
	}
}

void display(trie_t *ptr_trie)
{
	char word[MAX_WORD_LEN] = "";
	int len = 0;
	display_recursive(ptr_trie->root_, word, &len);
}

static node_t *prefix(node_t *pres, const char *s)
{
	while (*s != '\0')
	{
		int idx = *s - 'a';
		if (idx < 0 || idx >= ALPHABET_SIZE || pres->child[idx] == NULL)
		{
			return NULL;
		}
		pres = pres->child[idx];
		s++;
	}
	return pres;
}

int search(trie_t *ptr_trie, const char *s)
{
	node_t *pres = prefix(ptr_trie->root_, s);
	return (pres != NULL) ? pres->count : 0;
}

void all_prefix(trie_t *ptr_trie, const char *s)
{
	node_t *pres = prefix(ptr_trie->root_, s);
	if (pres == NULL)
	{
		return;
	}
	if (pres->count > 0)
	{
		printf("word : %s : ", s);
		disp_list(&pres->lines);
		printf("\n");
	}
	char word[MAX_WORD_LEN];
	strcpy(word, s);
	int len = strlen(s);
	display_recursive(pres, word, &len);
}

static int has_no_child(node_t *pres)
{
	for (int i = 0; i < ALPHABET_SIZE; ++i)
	{
		if (pres->child[i])
		{
			return 0;
		}
	}
	return 1;
}

void delete_word(trie_t *ptr_tree, const char *s)
{
	stack_t st;
	init_stack(&st);

	node_t *parent = NULL;
	node_t *pres = ptr_tree->root_;
	while (*s != '\0')
	{
		int idx = *s - 'a';
		if (idx < 0 || idx >= ALPHABET_SIZE || pres->child[idx] == NULL)
		{
			deinit_stack(&st);
			return;
		}
		push(&st, pres);
		parent = pres;
		pres = pres->child[idx];
		s++;
	}

	if (pres->count == 0)
	{
		deinit_stack(&st);
		return;
	}
	pres->count = 0;
	free_list(&pres->lines);

	if (!has_no_child(pres))
	{
		deinit_stack(&st);
		return;
	}

	while (!is_empty(&st))
	{
		parent = pop(&st);
		for (int i = 0; i < ALPHABET_SIZE; ++i)
		{
			if (pres == parent->child[i])
			{
				parent->child[i] = NULL;
				break;
			}
		}
		free(pres);
		if (!has_no_child(parent) || parent->count > 0)
		{
			deinit_stack(&st);
			return;
		}
		pres = parent;
	}
	deinit_stack(&st);
}