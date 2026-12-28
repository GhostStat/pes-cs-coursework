#include <stdio.h>
#include <stdlib.h>
#include "heap.h"

// Initialize heap with element count 0 and comparison rule
void init(heap_t *ptr_heap, cmp_fn cmp)
{
    ptr_heap->n_ = 0;
    ptr_heap->cmp_ = cmp;
}

void deinit(heap_t *ptr_heap)
{
    ptr_heap->n_ = 0;
    ptr_heap->cmp_ = NULL;
}

// Display contents from 1-based index 1 to n
void disp(heap_t *ptr_heap)
{
    printf("\n displaying the heap \n");
    for(int i = 1; i <= ptr_heap->n_; ++i)
    {
        printf("%d ", ptr_heap->key_[i]);
    }
    printf("\n");
}

static void swap(int *p, int *q)
{
    int temp = *p;
    *p = *q;
    *q = temp;
}

// Sifts an element down into place using the comparison function
// Time Complexity: O(log n) | Space Complexity: O(1)
// Best solution: Iterative down-heap eliminates recursive call stack overhead.
static void heapify(int a[], int n, int pos, cmp_fn cmp)
{
    int i = pos;
    int j = 2 * i;
    int val = a[i];
    int is_heap = 0;

    while(j <= n && !is_heap)
    {
        // Pick the child with higher priority using the callback
        if(j + 1 <= n && cmp(a[j + 1], a[j]) > 0)
        {
            ++j;
        }

        // If child has higher priority than the parent value, move child up
        if(cmp(a[j], val) > 0)
        {
            a[i] = a[j];
            i = j;
            j = 2 * i;
        }
        else 
        {
            is_heap = 1;
        }
    }
    a[i] = val;
}

// Time Complexity: O(log n) | Space Complexity: O(1)
// Best solution: Directly sifts up along the tree path; avoids extra allocations.
void insert(heap_t *ptr_heap, int key)
{
    // Append new element at the bottom
    int pos = ++ptr_heap->n_;
    if(pos >= MAXSIZE)
    {
        printf("heap full\n");
        exit(1);
    }
    ptr_heap->key_[pos] = key;

    // Percolate up while current element has higher priority than its parent
    while(pos > 1 && ptr_heap->cmp_(ptr_heap->key_[pos], ptr_heap->key_[pos / 2]) > 0)
    {
        swap(&ptr_heap->key_[pos], &ptr_heap->key_[pos / 2]);
        pos = pos / 2;
    }
}

// Time Complexity: O(log n) | Space Complexity: O(1)
// Best solution: Swaps with the last element and restores heap order with heapify.
int delete_root(heap_t *ptr_heap)
{
    if(ptr_heap->n_ == 0)
    {
        printf("heap empty\n");
        exit(1);
    }

    // Save highest priority item
    int res = ptr_heap->key_[1];
    // Move last item to root
    ptr_heap->key_[1] = ptr_heap->key_[ptr_heap->n_];
    
    // Restore heap invariant
    heapify(ptr_heap->key_, --ptr_heap->n_, 1, ptr_heap->cmp_);
    return res;
}

// Time Complexity: O(1) | Space Complexity: O(1)
int peek_root(heap_t *ptr_heap)
{
    if(ptr_heap->n_ == 0)
    {
        printf("heap empty\n");
        exit(1);
    }
    return ptr_heap->key_[1];
}

// Time Complexity: O(n) | Space Complexity: O(1)
// Best solution: Bottom-up heapify runs in linear time, beating repeated insertions (O(n log n)).
void build_heap(heap_t *ptr_heap, int a[], int n)
{
    if(n >= MAXSIZE)
    {
        printf("array too large for heap\n");
        exit(1);
    }

    ptr_heap->n_ = n;
    // Copy elements into 1-based indexing structure
    for(int i = 0; i < n; ++i)
    {
        ptr_heap->key_[i + 1] = a[i];
    }

    // Bottom-up sift down for all non-leaf nodes
    for(int i = n / 2; i >= 1; --i)
    {
        heapify(ptr_heap->key_, ptr_heap->n_, i, ptr_heap->cmp_);
    }
}