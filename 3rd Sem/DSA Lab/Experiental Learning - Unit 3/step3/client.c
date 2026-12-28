#include <stdio.h>
#include "heap.h"

// Max-heap comparator
int max(int x, int y)
{
    return x > y;
}

// Min-heap comparator
int min(int x, int y)
{
    return x < y;
}

// Time Complexity: O(log n) per inserted number | Space Complexity: O(1) auxiliary
// Best solution: Dual-heap structure maintains balanced partitions for O(1) median access.
void add_number(int x, heap_t *left_half, heap_t *right_half)
{
    // Step 1: Insert into appropriate heap partition
    if (left_half->n_ == 0 || x <= peek_max(left_half))
    {
        insert(left_half, x);
    }
    else
    {
        insert(right_half, x);
    }

    // Step 2: Rebalance heaps so size difference never exceeds 1
    if (left_half->n_ > right_half->n_ + 1)
    {
        int temp = delete_max(left_half);
        insert(right_half, temp);
    }
    else if (right_half->n_ > left_half->n_)
    {
        int temp = delete_max(right_half);
        insert(left_half, temp);
    }
}

// Time Complexity: O(1) | Space Complexity: O(1)
// Best solution: Reads median directly from roots without needing to sort the stream.
double get_median(heap_t *left_half, heap_t *right_half)
{
    int total = left_half->n_ + right_half->n_;
    if (total == 0) return 0.0;

    // Even element count: average of the two roots
    if (total % 2 == 0)
    {
        return (peek_max(left_half) + peek_max(right_half)) / 2.0;
    }
    // Odd element count: root of left_half (which holds the extra element)
    return (double)peek_max(left_half);
}

int main()
{
    heap_t left_half;   // Max-heap: holds the smaller half of numbers
    heap_t right_half;  // Min-heap: holds the larger half of numbers

    init(&left_half, max);
    init(&right_half, min);

    int opt;
    int key;

    printf("opt : 1 insert number and query median; 0 : exit : ");
    if (scanf("%d", &opt) != 1) return 0;

    while (opt)
    {
        switch (opt)
        {
            case 1:
                printf("Enter number: ");
                scanf("%d", &key);
                add_number(key, &left_half, &right_half);
                printf("Running Median = %.2f\n", get_median(&left_half, &right_half));
                break;
            default:
                break;
        }

        printf("opt : 1 insert number and query median; 0 : exit : ");
        scanf("%d", &opt);
    }

    deinit(&left_half);
    deinit(&right_half);
    return 0;
}