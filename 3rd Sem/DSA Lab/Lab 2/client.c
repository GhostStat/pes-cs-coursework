#include <stdio.h>
#include "list.h"
int main()
{
    list_t site_list; 
    list_init(&site_list); 

    int n; 
    printf("Enter the number of sites: "); 
    if(scanf("%d", &n)!=1 || n<=0)
    {
        printf("Invalid number of sites\n"); 
        return 1; 
    }

    for(int i = 0; i<n; i++)
    {
        double l, b; 
        printf("Enter length and breadth for site %d: ", i+1); 
        if(scanf("%lf %lf", &l, &b)==2)
        {
            list_insert(&site_list, l, b); 
        } 
    }
    printf("\n ========== Sorted Sites by Area ========= \n");
    list_display(&site_list);

    double unit_rate; 
    printf("\nEnter the rate per unit area: "); 
    if(scanf("%lf", &unit_rate) == 1)
    {
        double total_val = list_find_total_value(&site_list, unit_rate); 
        printf("Total layout value: Rs. %.2f\n", total_val); 
    }

    rect_t max_l_site; 
    if (list_find_highest_length(&site_list, &max_l_site))
    {
        printf("Site with the highest length: "); 
        rect_display(&max_l_site);
    }

    rect_t min_b_site; 
    if (list_find_lowest_breadth(&site_list, &min_b_site))
    {
        printf("Site with the lowest breadth: "); 
        rect_display(&(min_b_site)); 
    }

    list_free(&site_list); 
    return 0; 
}