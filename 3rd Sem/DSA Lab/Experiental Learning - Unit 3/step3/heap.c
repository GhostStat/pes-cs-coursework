#include <stdio.h>
#include <stdlib.h>
#include "heap.h"

void init(heap_t *ptr_heap, int (*compare)(int, int))
{
    ptr_heap->n_ = 0;
    ptr_heap->compare = compare;
}

void deinit(heap_t *ptr_heap)
{
    ptr_heap->n_ = 0;
}

void disp(heap_t *ptr_heap)
{
    printf("\n displaying the heap \n");
    for (int i = 1; i <= ptr_heap->n_; ++i)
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

// Time Complexity: O(log n) | Space Complexity: O(1)
// Best solution: Iterative down-heap traversal operates in-place without recursion stack overhead.
static void heapify(int a[], int n, int pos, int (*compare)(int, int))
{
    int i = pos;
    int j = 2 * i;
    int val = a[i];
    int is_heap = 0;

    while (j <= n && !is_heap)
    {
        // Select child that satisfies the comparator rule
        if (j + 1 <= n && compare(a[j + 1], a[j]))
        {
            ++j;
        }

        // Shift child upward if it has higher priority than the target value
        if (compare(a[j], val))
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
// Best solution: Directly bubbles up along the array tree path in O(1) auxiliary space.
void insert(heap_t *ptr_heap, int key)
{
    int pos = ++ptr_heap->n_;
    if (pos >= MAXSIZE)
    {
        printf("heap full\n");
        exit(1);
    }
    ptr_heap->key_[pos] = key;

    // Percolate upward while child takes priority over parent
    while (pos > 1 && ptr_heap->compare(ptr_heap->key_[pos], ptr_heap->key_[pos / 2]))
    {
        swap(&ptr_heap->key_[pos], &ptr_heap->key_[pos / 2]);
        pos = pos / 2;
    }
}

// Time Complexity: O(log n) | Space Complexity: O(1)
// Best solution: Constant-time root retrieval followed by down-heap restoration.
int delete_max(heap_t *ptr_heap)
{
    if (ptr_heap->n_ == 0)
    {
        printf("heap empty\n");
        exit(1);
    }
    int res = ptr_heap->key_[1];
    ptr_heap->key_[1] = ptr_heap->key_[ptr_heap->n_];
    
    heapify(ptr_heap->key_, --ptr_heap->n_, 1, ptr_heap->compare);
    return res;
}

// Time Complexity: O(1) | Space Complexity: O(1)
int peek_max(heap_t *ptr_heap)
{
    if (ptr_heap->n_ == 0)
    {
        printf("heap empty\n");
        exit(1);
    }
    return ptr_heap->key_[1];
}

// Time Complexity: O(n) | Space Complexity: O(1)
// Best solution: Bottom-up construction builds heap in linear time compared to repeated inserts.
void build_heap(heap_t *ptr_heap, int a[], int n)
{
    if (n >= MAXSIZE)
    {
        printf("array too large\n");
        exit(1);
    }
    ptr_heap->n_ = n;
    for (int i = 0; i < n; ++i)
    {
        ptr_heap->key_[i + 1] = a[i];
    }
    for (int i = n / 2; i >= 1; --i)
    {
        heapify(ptr_heap->key_, ptr_heap->n_, i, ptr_heap->compare);
    }
}