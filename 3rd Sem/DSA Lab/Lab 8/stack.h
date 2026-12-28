#ifndef STACK_H
#define STACK_H

#define MAX_NODES 200

/* Stack storing available array indices */
typedef struct stack 
{
	int index_[MAX_NODES];
	int top_;
} stack_t;

void init_stack(stack_t *ptr_stack);
void deinit_stack(stack_t *ptr_stack);
int push(stack_t *ptr_stack, int index);
int pop(stack_t *ptr_stack);
int is_empty(stack_t *ptr_stack);
int is_full(stack_t *ptr_stack);

#endif