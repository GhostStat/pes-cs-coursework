#include "date.h"
#include <stdio.h>

date_t make_date(int dd, int mm, int yy)
{
    date_t d = {dd, mm, yy};
    return d;  
}

int read_date(FILE *fp, date_t *d)
{
    if(fscanf(fp, "%d-%d-%d", &d->dd, &d->mm, &d->yy)==3)
    {
        return 1; 
    }
    return 0; 
}

void print_date(date_t d)
{
    printf("%02d/%02d/%04d", d.dd, d.mm, d.yy); 
}

// positive if first date is bigger, negative if second one is + it'll only check for day after the month and year

int compare_date(date_t d1, date_t d2)
{
    if(d1.yy != d2.yy) return d1.yy - d2.yy; 
    if(d1.mm != d2.mm) return d1.mm - d2.mm; 
    return d1.dd - d2.dd; 
}

int get_month(date_t d)
{
    return d.mm; 
}