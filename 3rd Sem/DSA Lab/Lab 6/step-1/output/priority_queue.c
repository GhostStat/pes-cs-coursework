#include <stdio.h>
#include <stdlib.h>
#include "priority_queue.h"

void init(priority_queue_t* ptr_queue)
{
	ptr_queue->front_ = NULL;
}

void deinit(priority_queue_t* ptr_queue)
{
	node_t *pres = ptr_queue->front_;
	while(pres != NULL)
	{
		node_t* temp = pres;
		pres = pres->next_;
		free(temp);
	}
	ptr_queue->front_ = NULL;
}

/* Enqueues in descending priority order using a loop: O(n) */
void enqueue(priority_queue_t* ptr_queue, job_t job)
{
	node_t* temp = (node_t*)malloc(sizeof(node_t));
	if(temp == NULL)
	{
		printf("queue full\n");
		exit(1);
	}
	temp->job_ = job; 
	temp->next_ = NULL;
	
	/* Insert at head if list is empty or higher priority than head */
	if(ptr_queue->front_ == NULL || get_priority(&job) > get_priority(&ptr_queue->front_->job_))
	{
		temp->next_ = ptr_queue->front_;
		ptr_queue->front_ = temp;
	}
	else 
	{
		/* Traverse to maintain descending order */
		node_t* pres = ptr_queue->front_;
		while(pres->next_ != NULL && get_priority(&pres->next_->job_) >= get_priority(&job))
		{
			pres = pres->next_;
		}
		temp->next_ = pres->next_;
		pres->next_ = temp;
	}
}

/* Dequeues highest priority element at head: O(1) */
job_t dequeue(priority_queue_t* ptr_queue)
{
	if(is_empty(ptr_queue))
	{
		printf("empty\n");
		exit(1);
	}

	node_t* temp = ptr_queue->front_;
	job_t job = temp->job_;
	
	ptr_queue->front_ = temp->next_;
	free(temp);
	return job;
}

int is_empty(priority_queue_t* ptr_queue)
{
	return ptr_queue->front_ == NULL;
}

int is_full(priority_queue_t* ptr_queue)
{
	node_t* temp = (node_t*)malloc(sizeof(node_t));
	free(temp);
	return temp == NULL;
}