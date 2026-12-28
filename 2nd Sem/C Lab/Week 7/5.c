#include <stdio.h>
int calculate_total(int *ptr, int n)
{
    int total = 0; 
    for (int i = 0; i<n; i++) total+=*(ptr+i);
    return total; 
}
int calculate_highest(int *ptr, int n)
{
    int highest = 0; 
    for (int i = 0; i<n; i++) 
    {
        if (*(ptr + i) > highest) highest = *(ptr + i); 
    }
    return highest; 
}
int calculate_lowest(int *ptr, int n)
{
    int lowest = 1e9; 
    for (int i = 0; i<n; i++)
    {
        if (*(ptr + i) <lowest) lowest = *(ptr + i); 
    }
    return lowest; 
}

int main()
{
    int n; 
    printf("Enter the number of billing counters: "); scanf("%d", &n); 
    printf("Enter the number of items sold at each counter: "); 
    int items[n]; 
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &items[i]); 
    }
    printf("Sales Analysis Report: \n"); 

    int total_items = calculate_total(items, n); 
    printf("Total items sold: %d\n", total_items); 

    int highest_items = calculate_highest(items, n); 
    printf("Highest items sold: %d\n", highest_items); 

    int lowest_items = calculate_lowest(items, n); 
    printf("Lowest items sold: %d\n", lowest_items); 
}