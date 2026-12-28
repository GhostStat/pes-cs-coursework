#include <stdio.h>
#include "eventlist.h"

int read_all(FILE *fp, event_t e[], int n)
{
    int count = 0; 
    while (count < n && read_event(fp, &e[count]))
    {
        count++; 
    }
    return count; 
}

void disp_all(event_t e[], int n)
{
    for(int i = 0; i<n; i++)
    {
        print_event(e[i]);
    }
}

event_t find_latest(event_t e[], int n)
{
    event_t latest = e[0]; 
    for(int i = 0; i<n; i++)
    {
        if (compare_event(e[i], latest) > 0)
        {
            latest = e[i]; 
        }
    }
    return latest; 
}

int count_in_month(event_t e[], int n, int month)
{
    int count = 0; 
    for (int i = 0; i<n; i++)
    {
        if(get_month(get_event_date(e[i])) == month)
        {
            count++; 
        }
    }
    return count; 
}