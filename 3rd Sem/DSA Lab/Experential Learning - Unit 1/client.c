#include <stdio.h>
#include "poly.h"

int main() {
    poly_t p1, p_copy, p_diff;

    init_poly(&p1);
    init_poly(&p_copy);
    init_poly(&p_diff);

    // Task 1: Create and display polynomial
    // Adding terms in random order to test sorted insertion: 5x^3 - 4x^2 + 7 + 2x^4
    insert_term(&p1, 5, 3);
    insert_term(&p1, -4, 2);
    insert_term(&p1, 7, 0);
    insert_term(&p1, 2, 4);

    printf("--- Task 1: Create & Display --- \n");
    printf("Original P(x): ");
    display_poly(&p1);

    // Task 2: Evaluate
    double x = 2.0;
    double val = evaluate_poly(&p1, x);
    printf("\n--- Task 2: Evaluate --- \n");
    printf("P(%.1f) = %.2f\n", x, val);

    // Task 3: Copy
    copy_poly(&p1, &p_copy);
    printf("\n--- Task 3: Copy --- \n");
    printf("Copied Poly:   ");
    display_poly(&p_copy);

    // Task 4: Differentiate
    differentiate_poly(&p1, &p_diff);
    printf("\n--- Task 4: Differentiate --- \n");
    printf("P'(x) [Derivative]: ");
    display_poly(&p_diff);

    // Cleanup
    free_poly(&p1);
    free_poly(&p_copy);
    free_poly(&p_diff);

    return 0;
}