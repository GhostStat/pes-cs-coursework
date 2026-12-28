#include "stack.h"

void initStack(Stack *s)
{
    s->top = -1; 
}

bool isEmpty(const Stack *s)
{
    return s->top == -1; 
}

bool isFull(const Stack *s)
{
    return s->top == MAX_STACK_SIZE - 1; 
}

bool push(Stack *s, double value)
{
    if(isFull(s))
    {
        return false; 
    }
    s->data[++(s->top)] = value; 
    return true; 
}

bool pop(Stack *s, double *value)
{
    if (isEmpty(s))
    {
        return false; 
    }
    *value = s->data[(s->top)--]; 
    return true;
}

void clearStack(Stack *s)
{
    s->top = -1;
}

