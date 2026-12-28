#include <stdio.h>
#include "stack.h"

void init_stack(stack_t *ptr_stack)
{
	ptr_stack->top_ = -1;
}

void deinit_stack(stack_t *ptr_stack)
{
	ptr_stack->top_ = -1;
}

/* Returns 1 on success, 0 on failure */
int push(stack_t *ptr_stack, int index)
{
	if (!is_full(ptr_stack))
	{
		ptr_stack->index_[++ptr_stack->top_] = index;
		return 1;
	}
	printf("Memory manager full: cannot return index %d\n", index);
	return 0;
}

/* Returns popped index on success, -1 on failure */
int pop(stack_t *ptr_stack)
{
	if (!is_empty(ptr_stack))
	{
		return ptr_stack->index_[ptr_stack->top_--];
	}
	printf("Memory manager empty: no free node available\n");
	return -1;
}

int is_empty(stack_t *ptr_stack)
{
	return ptr_stack->top_ == -1;
}

int is_full(stack_t *ptr_stack)
{
	return ptr_stack->top_ + 1 == MAX_NODES;
}