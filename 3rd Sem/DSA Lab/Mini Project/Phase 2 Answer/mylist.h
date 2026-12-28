#ifndef MYLIST_H
#define MYLIST_H

struct list_node
{
	int key_;
	struct list_node *next_;
};
typedef struct list_node list_node_t;

struct mylist
{
	list_node_t *head_;
	list_node_t *tail_;
};
typedef struct mylist mylist_t;

void init_list(mylist_t *ptr_list);
void insert_list(mylist_t *ptr_list, int key);
void disp_list(mylist_t *ptr_list);
void free_list(mylist_t *ptr_list);

#endif