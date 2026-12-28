#ifndef POLY_H
#define POLY_H

// Structure representing a single polynomial term
typedef struct {
    int coeff;
    int expo;
} term_t;

// Node of the linked list
typedef struct node {
    term_t term;
    struct node *next;
} node_t;

// Polynomial represented with a dummy header node
typedef struct {
    node_t *head;
} poly_t;

// Core functions
void init_poly(poly_t *p);
void insert_term(poly_t *p, int coeff, int expo);
void display_poly(const poly_t *p);
void free_poly(poly_t *p);

// Task operations
int compare_terms(term_t t1, term_t t2);
double evaluate_poly(const poly_t *p, double x);
void copy_poly(const poly_t *src, poly_t *dest);
void differentiate_poly(const poly_t *src, poly_t *dest);

#endif