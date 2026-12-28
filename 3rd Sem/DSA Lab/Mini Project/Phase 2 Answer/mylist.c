#include <stdio.h>
#include <stdlib.h>
#include "mylist.h"

void init_list(mylist_t *ptr_list)
{
	ptr_list->head_ = NULL;
	ptr_list->tail_ = NULL;
}

void insert_list(mylist_t *ptr_list, int key)
{
	if (ptr_list->tail_ != NULL && ptr_list->tail_->key_ == key)
	{
		return;
	}

	list_node_t *temp = (list_node_t *)malloc(sizeof(list_node_t));
	if (temp == NULL)
	{
		return;
	}
	temp->key_ = key;
	temp->next_ = NULL;

	if (ptr_list->head_ == NULL)
	{
		ptr_list->head_ = temp;
		ptr_list->tail_ = temp;
	}
	else
	{
		ptr_list->tail_->next_ = temp;
		ptr_list->tail_ = temp;
	}
}

void disp_list(mylist_t *ptr_list)
{
	list_node_t *q = ptr_list->head_;
	while (q != NULL)
	{
		printf("%d", q->key_);
		if (q->next_ != NULL)
		{
			printf(" ");
		}
		q = q->next_;
	}
}

void free_list(mylist_t *ptr_list)
{
	list_node_t *q = ptr_list->head_;
	list_node_t *r;
	while (q != NULL)
	{
		r = q->next_;
		free(q);
		q = r;
	}
	ptr_list->head_ = NULL;
	ptr_list->tail_ = NULL;
}