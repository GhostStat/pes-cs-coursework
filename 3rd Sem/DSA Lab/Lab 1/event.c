#include "event.h"
#include <stdio.h>

int read_event(FILE *fp, event_t *e)
{
    if(read_date(fp, &e->d))
    {
        if (fscanf(fp, "%127s", e->detail) == 1)
        {
            return 1; 
        }
    }
    return 0; 
}

void print_event(event_t e)
{
    print_date(e.d); 
    printf(" - %s \n", e.detail); 
}

int compare_event(event_t e1, event_t e2)
{
    return compare_date(e1.d, e2.d);
}

date_t get_event_date(event_t e)
{
    return e.d;
}
