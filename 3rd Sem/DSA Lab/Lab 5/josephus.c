#include "josephus.h"

/* Step 1(b): Advances (k-1) times and removes the target node */
int eliminate_kth(CList *list, Node **current_prev, int k, char *out_name) {
    if (!list || clist_is_empty(list) || !current_prev || !(*current_prev)) {
        return -1;
    }

    /* Advance to the predecessor of the k-th node */
    for (int i = 0; i < k - 1; i++) {
        *current_prev = (*current_prev)->next;
    }

    /* Delegate elimination to Step 1(a) */
    return clist_remove_after(list, *current_prev, out_name);
}