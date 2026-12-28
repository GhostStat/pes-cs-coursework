#include <stdio.h>
#include "tree.h"

static void test(int *a, int n) {
    tree_t t; init(&t);
    for(int i = 0; i < n; i++) insert(&t, a[i]);
    disp(&t);
    level_order(&t);
    printf("Level order lines:\n");
    level_order_lines(&t);
    printf("Tree drawing:\n");
    disp_tree(&t);
    printf("\n");
    deinit(&t);
}

int main() {
    int c1[] = {40, 20, 60, 10, 70, 30, 50};
    int c2[] = {10, 20, 30, 40, 50, 60, 70};
    int c4[] = {50, 30, 70, 20, 40, 60, 80, 35, 45, 65, 5, 100};

    printf("=== Case 1 ===\n"); test(c1, 7);
    printf("=== Case 2 ===\n"); test(c2, 7);
    printf("=== Case 3 ===\n"); test(NULL, 0);
    printf("=== Case 4 ===\n"); test(c4, 12);
    return 0;
}