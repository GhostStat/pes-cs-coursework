#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "term.h"

term_t *create_term(double coeff, int exp)
{
    term_t *t = malloc(sizeof(term_t)); 
    if(!t)
    {
        fprintf(stderr, "Memory allocation failed!\n"); 
        exit(EXIT_FAILURE); 
    }
    t->coeff = coeff; 
    t->exponent = exp; 
    return t; 
}

void print_term(term_t *ptr_term, int is_first)
{
    if(!ptr_term||ptr_term->coeff == 0.0) return; 
    double c = ptr_term->coeff; 
    int exp = ptr_term->exponent; 
    if(is_first)
    {
        if (c<0) printf("-"); 
    }
    else
    {
        if (c>0) printf(" + "); 
        else printf(" - "); 
    }

    double abs_c = fabs(c);

    if(exp == 0)
    {
        if(abs_c == (long)abs_c) printf("%ld", (long)abs_c); 
        else printf("%.2lf", abs_c); 
    }
    else
    {
        if(abs_c!=1.0)
        {
            if(abs_c == (long)abs_c) printf("%ld", (long)abs_c);
            else printf("%.2lf", abs_c); 
        }
        printf("x"); 
        if(exp > 1||exp < 0)
        {
            printf("^%d", exp); 
        }
    }
}

void integrate_term(term_t *ptr_term, term_t *ptr_integrated_term)
{
    if(!ptr_term||!ptr_integrated_term) return; 
    if(ptr_term->exponent == -1)
    {
        fprintf(stderr, "Error: Integration of x^-1 results in logarithmic term; cannot form a polynomial term. \n"); 
        exit(EXIT_FAILURE); 
    }

    ptr_integrated_term->coeff = ptr_term->coeff/(ptr_term->exponent + 1);
    ptr_integrated_term->exponent = ptr_term->exponent + 1; 
}