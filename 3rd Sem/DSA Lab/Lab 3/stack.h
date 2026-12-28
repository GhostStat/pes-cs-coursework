#ifndef STACK_H 
#define STACK_H 

#include <stdbool.h>
#define MAX_STACK_SIZE 100

typedef struct 
{
    double data[MAX_STACK_SIZE]; 
    int top; 
} Stack; 

void initStack(Stack *s); 
bool isEmpty(const Stack *s); 
bool isFull(const Stack *s); 
bool push(Stack *s, double value); 
bool pop(Stack *s, double *value); 
void clearStack(Stack *s); 

#endif