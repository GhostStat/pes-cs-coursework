#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "poly.h"

// Initialize polynomial with a dummy header node
void init_poly(poly_t *p) {
    p->head = (node_t *)malloc(sizeof(node_t));
    p->head->term.coeff = 0;
    p->head->term.expo = -1;
    p->head->next = NULL;
}

// Compare two terms based on exponent: returns 1 if t1 > t2, -1 if t1 < t2, 0 if equal
int compare_terms(term_t t1, term_t t2) {
    if (t1.expo > t2.expo) return 1;
    if (t1.expo < t2.expo) return -1;
    return 0;
}

// Insert a term maintaining descending order of exponent
void insert_term(poly_t *p, int coeff, int expo) {
    if (coeff == 0) return; // skip 0-coefficient terms

    node_t *prev = p->head;
    node_t *curr = p->head->next;
    term_t new_term = {coeff, expo};

    while (curr != NULL && compare_terms(curr->term, new_term) > 0) {
        prev = curr;
        curr = curr->next;
    }

    // If matching exponent already exists, combine them
    if (curr != NULL && compare_terms(curr->term, new_term) == 0) {
        curr->term.coeff += coeff;
        // If sum becomes 0, remove the node
        if (curr->term.coeff == 0) {
            prev->next = curr->next;
            free(curr);
        }
        return;
    }

    // Insert new node between prev and curr
    node_t *temp = (node_t *)malloc(sizeof(node_t));
    temp->term = new_term;
    temp->next = curr;
    prev->next = temp;
}

// Display polynomial nicely (e.g., 4x^3 - 2x + 5)
void display_poly(const poly_t *p) {
    node_t *curr = p->head->next;
    if (curr == NULL) {
        printf("0\n");
        return;
    }

    int first = 1;
    while (curr != NULL) {
        int c = curr->term.coeff;
        int e = curr->term.expo;

        if (first) {
            if (e == 0) printf("%d", c);
            else if (e == 1) printf(c == 1 ? "x" : (c == -1 ? "-x" : "%dx"), c);
            else printf(c == 1 ? "x^%d" : (c == -1 ? "-x^%d" : "%dx^%d"), c, e);
            first = 0;
        } else {
            char sign = (c > 0) ? '+' : '-';
            int abs_c = abs(c);

            if (e == 0) printf(" %c %d", sign, abs_c);
            else if (e == 1) printf(abs_c == 1 ? " %c x" : " %c %dx", sign, abs_c);
            else printf(abs_c == 1 ? " %c x^%d" : " %c %dx^%d", sign, abs_c, e);
        }
        curr = curr->next;
    }
    printf("\n");
}

// Task 2: Evaluate polynomial for given x
double evaluate_poly(const poly_t *p, double x) {
    double result = 0.0;
    node_t *curr = p->head->next;

    while (curr != NULL) {
        result += curr->term.coeff * pow(x, curr->term.expo);
        curr = curr->next;
    }
    return result;
}

// Task 3: Deep copy source polynomial into destination
void copy_poly(const poly_t *src, poly_t *dest) {
    node_t *curr = src->head->next;
    while (curr != NULL) {
        insert_term(dest, curr->term.coeff, curr->term.expo);
        curr = curr->next;
    }
}

// Task 4: Differentiate source polynomial and store in destination
void differentiate_poly(const poly_t *src, poly_t *dest) {
    node_t *curr = src->head->next;

    while (curr != NULL) {
        // d/dx (c * x^e) = (c * e) * x^(e-1)
        if (curr->term.expo > 0) {
            int new_coeff = curr->term.coeff * curr->term.expo;
            int new_expo = curr->term.expo - 1;
            insert_term(dest, new_coeff, new_expo);
        }
        curr = curr->next;
    }
}

// Free memory
void free_poly(poly_t *p) {
    node_t *curr = p->head;
    while (curr != NULL) {
        node_t *temp = curr;
        curr = curr->next;
        free(temp);
    }
    p->head = NULL;
}