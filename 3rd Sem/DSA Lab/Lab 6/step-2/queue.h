#ifndef QUEUE_H
#define QUEUE_H

#include "dll.h"

/* Queue embeds dll_t (deque) */
struct queue
{
	dll_t deque_;
};
typedef struct queue queue_t;

void queue_init(queue_t* ptr_q);
void queue_deinit(queue_t* ptr_q);

void queue_enqueue(queue_t* ptr_q, int key);
int queue_dequeue(queue_t* ptr_q);

int queue_is_empty(queue_t* ptr_q);
void queue_display(queue_t* ptr_q);

#endif