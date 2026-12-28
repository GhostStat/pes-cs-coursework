#include <stdio.h>
#include "rect.h"

int main(void)
{
    rect_t r1, r2; 
    double l, b; 
    printf("--- Testing Rectangle ADT ---\n"); 
    printf("Enter length and breadth for rectangle 1: "); 
    if(scanf("%lf %lf", &l, &b) != 2) return 1; 
    rect_set(&r1, l, b);  

    printf("Enter length and breadth for rectangle 2: "); 
    if (scanf("%lf %lf") != 2) return 1; 
    rect_set(&r2, l, b); 

    printf("\nRectangle 1: "); 
    rect_display(&r1); 

    printf("\nRectangle 2: "); 
    rect_display(&r2); 

    printf("\n\n"); 

    if(rect_is_smaller(&r1, &r2))
    {
        printf("Result: Rectangle 1 is smaller than rectangle 2\n"); 
    }
    else
    {
        printf("Result: Rectangle 2 is smaller than rectangle 1\n"); 
    }

    return 0; 
}