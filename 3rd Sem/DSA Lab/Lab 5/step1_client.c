#include <stdio.h>
#include <stdlib.h>
#include "clist.h"
#include "josephus.h"

int main(void) {
    int n = 0, k = 0;

    printf("Enter number of people (n): ");
    if (scanf("%d", &n) != 1 || n < 1) {
        fprintf(stderr, "Error: n must be an integer >= 1.\n");
        return EXIT_FAILURE;
    }

    printf("Enter the count k [kth element is removed]: ");
    if (scanf("%d", &k) != 1 || k < 1) {
        fprintf(stderr, "Error: k must be an integer >= 1.\n");
        return EXIT_FAILURE;
    }

    CList circle;
    clist_init(&circle);

    /* Populate circle with numbers 1..n */
    for (int i = 1; i <= n; i++) {
        clist_append(&circle, i, NULL);
    }

    /* Set tracking pointer behind person 1 */
    Node *current_prev = circle.tail;

    printf("\nElimination order:\n");
    for (int round = 1; round < n; round++) {
        int eliminated = eliminate_kth(&circle, &current_prev, k, NULL);
        printf("Round %2d: person #%d executed\n", round, eliminated);
    }

    Node *survivor = circle.tail;
    printf("\nSurvivor -> person #%d\n", survivor->id);

    clist_free(&circle);
    return EXIT_SUCCESS;
}