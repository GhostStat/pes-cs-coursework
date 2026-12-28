#include <stdio.h>
int main()
{
    int coffees; 
    float unitprice; 
    printf("Enter the number of coffees you want: "); scanf("%d", &coffees); 
    printf("Enter the price of one coffee: "); scanf("%f", &unitprice); 
    float total = coffees*unitprice*1.05; 
    printf("The total cost is %.2f", total); 
}