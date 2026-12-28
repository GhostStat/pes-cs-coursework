#ifndef RECT_H
#define RECT_H

#include <stdbool.h>

typedef struct
{
    double length; 
    double breadth; 
}rect_t; 

void rect_set(rect_t *r, double length, double breadth); 
void rect_display(const rect_t *r); 
double rect_area(const rect_t *r); 
bool rect_is_smaller(const rect_t *r1, const rect_t *r2); 

#endif
