#include <stdio.h>
#include <stdlib.h>
#include "list.h"

void list_init(list_t *list)
{
    if(list!=NULL)
    {
        list->head = NULL; 
    }
}

void list_insert(list_t *list, double length, double breadth)
{
    if (list == NULL) return; 
    node_t *new_node = malloc(sizeof(node_t)); 
    if(new_node == NULL)
    {
        perror("Memory allocation failed!\n"); 
        return; 
    }

    rect_set(&(new_node->item), length, breadth); 
    new_node->next = NULL; 

    //inserting at the start of the list (2 conditions: list is empty or new node's value is less than head)
    if (list->head == NULL || rect_is_smaller(&(new_node->item), &(list->head->item)))
    {
        new_node->next = list->head; 
        list->head = new_node; 
        return; 
    }

    node_t *curr = list->head; 
    //traversing the list until you hit the element that's just lesser than the node to be inserted.
    while(curr->next != NULL && !rect_is_smaller(&(new_node->item), &(curr->next->item)))
    {
        curr = curr->next; 
    }

    new_node->next = curr->next; 
    curr->next = new_node; 
}

void list_display(const list_t *list)
{
    if(list == NULL || list->head == NULL)
    {
        printf("List is empty\n");
        return;  
    }

    node_t *curr = list->head; 
    int idx = 1; 

    while(curr!=NULL)
    {
        printf("Site %d: ", idx); 
        rect_display(&(curr->item)); 
        idx++; 
        curr = curr->next; 
    }
}

void list_free(list_t *list)
{
    if (list == NULL) return; 
    node_t *curr = list->head; 
    while(curr!=NULL)
    {
        node_t *temp = curr; 
        curr = curr->next; 
        free(temp); 
    }

    list->head = NULL; 
}

double list_find_total_value(const list_t* list, double rate_per_unit_area)
{
    if (list == NULL) return 0.0; 
    double total_area = 0.0; 
    node_t *curr = list->head; 
    while(curr!=NULL)
    {
        total_area+=rect_area(&(curr->item)); 
        curr = curr->next; 
    }
    return total_area*rate_per_unit_area; 
}

bool list_find_highest_length(const list_t *list, rect_t *result)
{
    if(list==NULL||list->head==NULL||result==NULL) return false; 

    node_t *curr = list->head; 
    rect_t max_rect = curr->item; 
    while (curr!=NULL)
    {
        if(curr->item.length > max_rect.length)
        {
            max_rect = curr->item; 
        }
        curr = curr->next; 
    }
    *result = max_rect; 
    return true; 
}  

bool list_find_lowest_breadth(const list_t *list, rect_t *result)
{
    if (list == NULL || list->head == NULL || result == NULL) return false; 

    node_t *curr = list->head; 
    rect_t min_rect = curr->item; 
    while(curr!=NULL)
    {
        if(curr->item.breadth<min_rect.breadth)
        {
            min_rect = curr->item; 
        }
        curr = curr->next; 
    }
    *result = min_rect; 
    return true; 
}
        

    