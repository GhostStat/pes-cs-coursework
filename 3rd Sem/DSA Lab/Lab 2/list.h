#ifndef LIST_H 
#define LIST_H 

#include "rect.h"

typedef struct node
{
    rect_t item; 
    struct node *next; 
} node_t; 

typedef struct list
{
    node_t *head; 
}list_t; 

void list_init(list_t *list); 
void list_insert(list_t *list, double length, double breadth); 
void list_display(const list_t *list); 
void list_free(list_t *list); 

double list_find_total_value(const list_t* list, double rate_per_unit_area); 
bool list_find_highest_length(const list_t* list, rect_t* result); 
bool list_find_lowest_breadth(const list_t* list, rect_t*result);  

#endif