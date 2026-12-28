#include <stdio.h>
int main()
{
    int units; 
    float cost; 
    printf("Enter the number of units consumed: "); scanf("%d", &units); 
    printf("Enter the cost per unit: "); scanf("%f", &cost); 
    float total = units*cost; 
    printf("The total electricity bill is: %.2f", total); 
}
