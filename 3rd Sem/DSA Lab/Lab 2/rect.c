#include <stdio.h>
#include "rect.h"

void rect_set(rect_t *r, double length, double breadth)
{
    if (r!=NULL)
    {
        r->length = length; 
        r->breadth = breadth; 
    }
}

void rect_display(const rect_t *r)
{
    if(r!=NULL)
    {
        printf("[Length: %.2f, Breadth: %.2f, Area: %.2f]\n", r->length, r->breadth, rect_area(r)); 
    }
}

double rect_area(const rect_t *r)
{
    if(r!=NULL)
    {
        return r->length * r->breadth; 
    }
    return 0; 
}

bool rect_is_smaller(const rect_t* r1, const rect_t* r2) //handy trick: for comparision we can use boolean operator and then use that in the if/else operation.
{
    return rect_area(r1)<rect_area(r2); 
}
