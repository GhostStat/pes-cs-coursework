#ifndef FUNCTION_H 
#define FUNCTION_H 

// Applies op to each element in a and stores the result in b
void mymap(int a[], int b[], int n, int (*op)(int));

// Copies elements satisfying op(elem) == true into b; updates *ptr_m with count
void myfilter(int a[], int n, int b[], int *ptr_m, int (*op)(int));

// Reduces array elements to a single value using an accumulator
int myreduce(int a[], int n, int init, int (*op)(int, int));

#endif