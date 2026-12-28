#include <stdio.h>
#include "poly.h"

int main(void)
{
    printf("---PART A: Addition---\n"); 
    poly_t poly1, poly2, sum; 
    printf("Enter first polynomial:\n"); 
    poly1 = create_poly(); 
    printf("Enter second polynomial:\n"); 
    poly2 = create_poly(); 
    add_poly(poly1, poly2, &sum); 
    printf("Polynomial 1: "); display_poly(poly1); 
    printf("Polynomial 2: "); display_poly(poly2); 
    printf("Sum         : "); display_poly(sum); 
    destroy_poly(&poly1); 
    destroy_poly(&poly2); 
    destroy_poly(&sum); 

    printf("\n---PART B: Definite Integration ---\n"); 
    poly_t poly, integrated_poly; 
    double lower_limit, upper_limit; 
    double result; 

    printf("Enter the polynomial to integrate:\n"); 
    poly = create_poly(); 

    integrated_poly = integrate_poly(poly); 

    printf("Enter lower limit: "); 
    scanf("%lf", &lower_limit); 
    printf("Enter upper limit: "); 
    scanf("%lf", &upper_limit); 

    result = eval_poly(integrated_poly, upper_limit) - eval_poly(integrated_poly, lower_limit); 
    printf("Definite integral result: %.4lf\n", result);

    destroy_poly(&poly); 
    destroy_poly(&integrated_poly); 

    return 0; 
}
