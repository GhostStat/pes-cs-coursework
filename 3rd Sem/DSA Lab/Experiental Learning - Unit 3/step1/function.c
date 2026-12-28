#include <stdio.h>
#include "function.h"

// Time Complexity: O(n) | Space Complexity: O(1) auxiliary
void mymap(int a[], int b[], int n, int (*op)(int))
{
    // Apply callback transformation to each element individually
    for (int i = 0; i < n; ++i)
    {
        b[i] = op(a[i]);
    }
}

// Time Complexity: O(n) | Space Complexity: O(1) auxiliary
void myfilter(int a[], int n, int b[], int *ptr_m, int (*op)(int))
{
    int count = 0;
    // Iterate through a, keeping only elements where predicate op returns non-zero
    for (int i = 0; i < n; ++i)
    {
        if (op(a[i]))
        {
            b[count++] = a[i];
        }
    }
    // Record total filtered element count
    *ptr_m = count;
}

// Time Complexity: O(n) | Space Complexity: O(1) auxiliary
int myreduce(int a[], int n, int init, int (*op)(int, int))
{
    // Fold the array into the accumulator element by element
    for (int i = 0; i < n; ++i)
    {
        init = op(init, a[i]);
    }
    return init;
}