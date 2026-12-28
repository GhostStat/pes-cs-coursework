#include <stdio.h>
#include <stdlib.h>
#include "dll.h"


void init_dll(dll_t *ptr_dll)
{
	ptr_dll->head_ = ptr_dll->tail_ = NULL;
	ptr_dll->size_ = 0;
}

void deinit_dll(dll_t *ptr_dll)
{
	node_t* pres = ptr_dll->head_;
	while(pres != NULL)
	{
		node_t* temp = pres;
		pres = pres->next_;
		free(temp);
	}
	ptr_dll->head_ = ptr_dll->tail_ = NULL;
}

/* Create a new node */
static node_t* create_node(int key)
{
    node_t *temp;
    temp = (node_t*)malloc(sizeof(node_t));

	// one of the possible ways of handling an exceptional case
    if (temp == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    temp->key_ = key;
    temp->prev_ = NULL;
    temp->next_ = NULL;
    return temp;
}

/* Insert at the beginning */
void insert_begin(dll_t *ptr_dll, int key)
{
    node_t *temp = create_node(key);
    temp->next_ = ptr_dll->head_;
	temp->prev_ = NULL;
	if(ptr_dll->head_ == NULL)
		ptr_dll->tail_ = temp;
	else 
		ptr_dll->head_->prev_ = temp;
	ptr_dll->head_ = temp;
}



/* Display from left to right */
void disp_forward(dll_t *ptr_dll)
{
    node_t *temp = ptr_dll->head_;
    printf("Forward: ");
    while (temp != NULL) {
        printf("%d ", temp->key_);
        temp = temp->next_;
    }
    printf("\n");
}






/* Delete from end */
void delete_end(dll_t *ptr_dll)
{
    node_t *temp = ptr_dll->tail_;
    if (temp == NULL) {
        printf("List is empty\n");
        return;
    }
	ptr_dll->tail_ = temp->prev_;
	if(ptr_dll->tail_ == NULL)
		ptr_dll->head_ = NULL;
 	else
		ptr_dll->tail_->next_ = NULL;
	free(temp);
}

node_t* search(dll_t *ptr_dll, int key)
{
	node_t *temp = ptr_dll->head_;
    while (temp != NULL && temp->key_ != key)
	{
         temp = temp->next_;
    }
    return temp;
}

void access(dll_t *ptr_dll, int key)
{
	node_t* temp = search(ptr_dll, key);
	// if key exists bring it to the front
	if(temp)
	{
		if(temp == ptr_dll->head_)
		{
			return;
		}
		if(temp == ptr_dll->tail_)
		{
			ptr_dll->tail_ = temp->prev_;
			if(ptr_dll->tail_ == NULL)
				ptr_dll->head_ = NULL;
			else
				ptr_dll->tail_->next_ = NULL;
		}
		else 
		{
			temp->prev_->next_ = temp->next_;
			temp->next_->prev_ = temp->prev_;
		}
		// add in the beginning
		temp->next_ = ptr_dll->head_;
		temp->prev_ = NULL;
		if(ptr_dll->head_ == NULL)
			ptr_dll->tail_ = temp;
		else 
			ptr_dll->head_->prev_ = temp;
		ptr_dll->head_ = temp;
	}
	// create a new node and add in the beginning
	else
	{
		if(ptr_dll->size_ == SIZE)
		{
			printf("removing the last node : key : %d\n", 
				ptr_dll->tail_->key_);
			delete_end(ptr_dll); --ptr_dll->size_;
		}
		printf("adding %d in the beginning\n", key);
		insert_begin(ptr_dll, key); ++ptr_dll->size_;
		
	}
}




