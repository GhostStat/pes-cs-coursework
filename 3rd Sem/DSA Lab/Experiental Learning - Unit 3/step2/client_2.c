#include <stdio.h>
#include "heap.h"

// Max-heap comparator: returns > 0 if a > b (larger values take priority)
int max_cmp(int a, int b)
{
    return a - b;
}

// Min-heap comparator: returns > 0 if a < b (smaller values take priority)
int min_cmp(int a, int b)
{
    return b - a;
}

int main()
{
    heap_t h;
    int heap_choice = 1;
    printf("Select Heap Type (1: Max-Heap, 2: Min-Heap): ");
    if(scanf("%d", &heap_choice) != 1) return 0;

    // Inject appropriate comparator callback based on user selection
    if(heap_choice == 2)
    {
        printf("Initialized as MIN-HEAP.\n");
        init(&h, min_cmp);
    }
    else
    {
        printf("Initialized as MAX-HEAP.\n");
        init(&h, max_cmp);
    }

    int opt;
    int key;
    printf("opt : 1 insert; 2 : delete; 0 : exit : ");
    scanf("%d", &opt);

    while(opt)
    {
        switch(opt)
        {
            case 1:
                scanf("%d", &key);
                insert(&h, key);
                disp(&h);
                break;
            case 2:
                key = delete_root(&h);
                printf("deleted : %d\n", key);
                disp(&h);
                break;
            default:
                break;
        }

        printf("opt : 1 insert; 2 : delete; 0 : exit : ");
        scanf("%d", &opt);
    }

    deinit(&h);
    return 0;
}