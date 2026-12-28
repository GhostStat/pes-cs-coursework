#include "queue.h"

void queue_init(queue_t* ptr_q)
{
	init(&ptr_q->deque_);
}

void queue_deinit(queue_t* ptr_q)
{
	deinit(&ptr_q->deque_);
}

/* Enqueue inserts at the rear */
void queue_enqueue(queue_t* ptr_q, int key)
{
	add_at_end(&ptr_q->deque_, key);
}

/* Dequeue removes from the front */
int queue_dequeue(queue_t* ptr_q)
{
	return remove_in_begin(&ptr_q->deque_);
}

int queue_is_empty(queue_t* ptr_q)
{
	return is_empty(&ptr_q->deque_);
}

void queue_display(queue_t* ptr_q)
{
	disp_forward(&ptr_q->deque_);
}