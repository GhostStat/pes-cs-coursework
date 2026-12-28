#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

    while (getchar() != '\n'); /* Flush newline */

    CList circle;
    clist_init(&circle);

    printf("Enter names of the %d people:\n", n);
    for (int i = 1; i <= n; i++) {
        char buffer[MAX_NAME_LEN];
        printf("Person %d name: ", i);
        if (!fgets(buffer, sizeof(buffer), stdin)) {
            strncpy(buffer, "Unknown", sizeof(buffer));
        }
        buffer[strcspn(buffer, "\r\n")] = '\0';
        clist_append(&circle, i, buffer);
    }

    Node *current_prev = circle.tail;
    char removed_name[MAX_NAME_LEN];

    printf("\nElimination order:\n");
    for (int round = 1; round < n; round++) {
        int eliminated_id = eliminate_kth(&circle, &current_prev, k, removed_name);
        printf("Round %2d: %s (#%d) executed\n", round, removed_name, eliminated_id);
    }

    Node *survivor = circle.tail;
    printf("\nSurvivor -> %s (#%d)\n", survivor->name, survivor->id);

    clist_free(&circle);
    return EXIT_SUCCESS;
}