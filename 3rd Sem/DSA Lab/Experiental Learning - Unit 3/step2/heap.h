#ifndef HEAP_H
#define HEAP_H

#define MAXSIZE 200

// Comparison callback type: returns > 0 if a has higher priority than b
typedef int (*cmp_fn)(int a, int b);

struct heap 
{
    int key_[MAXSIZE];
    int n_;
    cmp_fn cmp_; // Callback function pointer determining heap order
};
typedef struct heap heap_t;

// Lifecycle and utility functions
void init(heap_t *ptr_heap, cmp_fn cmp);
void deinit(heap_t *ptr_heap);
void disp(heap_t *ptr_heap);

// Operations
void insert(heap_t *ptr_heap, int key);
int delete_root(heap_t *ptr_heap);
int peek_root(heap_t *ptr_heap);

void build_heap(heap_t *ptr_heap, int a[], int n);

#endif