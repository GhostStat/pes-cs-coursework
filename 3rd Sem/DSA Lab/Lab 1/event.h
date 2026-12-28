#ifndef EVENT_H 
#define EVENT_H 

#include <stdio.h>
#include "date.h"

typedef struct{
    date_t d; 
    char detail[128]; 
} event_t; 

int read_event(FILE *fp, event_t *e); 
void print_event(event_t e); 
int compare_event(event_t e1, event_t e2); 
date_t get_event_date(event_t e); 

#endif