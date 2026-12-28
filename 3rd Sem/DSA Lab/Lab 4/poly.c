#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "poly.h"

static void append_term(poly_t *p, node_t **tail, double coeff, int exp)
{
    if(coeff == 0.0) return; 
    node_t *new_node = (node_t *)malloc(sizeof(node_t)); 
    if(!new_node)
    {
        fprintf(stderr, "Memory allocation failed!\n"); 
        exit(EXIT_FAILURE); 
    }
    new_node->term.coeff = coeff; 
    new_node->term.exponent = exp; 
    new_node->next = NULL; 
    if(p->head == NULL)
    {
        p->head = new_node; 
    }
    else
    {
        (*tail)->next = new_node; 
    }
    *tail = new_node; 
}

poly_t create_poly(void)
{
    poly_t p; 
    p.head = NULL; 
    node_t *tail = NULL; 

    int n; 
    printf("Number of terms: "); 
    if(scanf("%d", &n) != 1) return p; 

    for(int i = 0; i<n; i++)
    {
        double c; 
        int exp; 
        printf("Coefficient, exponent: "); 
        scanf("%lf %d", &c, &exp);  
        append_term(&p, &tail, c, exp);
    }
    return p; 
}

void display_poly(poly_t poly)
{
    if (poly.head == NULL)
    {
        printf("0\n"); 
        return; 
    }
    node_t *curr = poly.head; 
    int is_first = 1; 
    while (curr!=NULL)
    {
        print_term(&(curr->term), is_first); 
        is_first = 0; 
        curr = curr->next; 
    }
    printf("\n"); 
}

void add_poly(poly_t poly1, poly_t poly2, poly_t *sum)
{
    sum->head = NULL; 
    node_t *tail = NULL; 
    node_t *p1 = poly1.head; 
    node_t *p2 = poly2.head; 

    while(p1!=NULL && p2!=NULL)
    {
        if (p1->term.exponent == p2->term.exponent)
        {

            double coeff_sum = p1->term.coeff + p2->term.coeff;
            if(coeff_sum!=0.0)
            { 
                append_term(sum, &tail, coeff_sum, p1->term.exponent); 
            }
            p1 = p1->next; 
            p2 = p2->next; 
        }
        
    
        else if(p1->term.exponent > p2->term.exponent)
        {
            append_term(sum, &tail, p1->term.coeff, p1->term.exponent); 
            p1 = p1->next; 
        }
        else
        {
            append_term(sum, &tail, p2->term.coeff, p2->term.exponent); 
            p2 = p2->next; 
        }
    }

    while (p1!=NULL)
    {
        append_term(sum, &tail, p1->term.coeff, p1->term.exponent); 
        p1 = p1->next; 
    }

    while (p2!=NULL)
    {
        append_term(sum, &tail, p2->term.coeff, p2->term.exponent); 
        p2 = p2->next; 
    }   
}

poly_t integrate_poly(poly_t poly)
{
    poly_t res; 
    res.head = NULL; 
    node_t *tail = NULL; 
    node_t *curr = poly.head; 

    while(curr!=NULL)
    {
        term_t integrated; 
        integrate_term(&(curr->term), &integrated); 
        append_term(&res, &tail, integrated.coeff, integrated.exponent); 
        curr = curr->next; 
    }
    return res; 
}

double eval_poly(poly_t poly, double x)
{
    double total = 0.0; 
    node_t *curr = poly.head; 
    while(curr!=NULL)
    {
        total += curr->term.coeff * pow(x, curr->term.exponent); 
        curr = curr->next; 
    }
    return total;   
}

void destroy_poly(poly_t *poly)
{
    node_t *curr = poly->head; 
    while(curr!=NULL)
    {
        node_t *tmp = curr->next; 
        free(curr); 
        curr = tmp; 
    }
    poly->head = NULL; 
}