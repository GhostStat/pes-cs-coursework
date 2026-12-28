#ifndef TRIE_H
#define TRIE_H

#include "mylist.h"

#define ALPHABET_SIZE 26
#define MAX_WORD_LEN 100

struct node
{
	struct node *child[ALPHABET_SIZE];
	int count;
	mylist_t lines;
};
typedef struct node node_t;

struct trie
{
	node_t *root_;
};
typedef struct trie trie_t;

void init_trie(trie_t *ptr_trie);
void deinit_trie(trie_t *ptr_trie);
void insert_word(trie_t *ptr_trie, const char *s, int line_num);
void delete_word(trie_t *ptr_trie, const char *s);
void display(trie_t *ptr_trie);
int search(trie_t *ptr_trie, const char *s);
void all_prefix(trie_t *ptr_trie, const char *s);

#endif