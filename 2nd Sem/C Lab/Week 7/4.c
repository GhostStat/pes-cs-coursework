#include <stdio.h>
float total_recharge_amt(float monthly_amt, int months)
{
    if (months<=0) return 0; 
    return monthly_amt+total_recharge_amt(monthly_amt, months-1); 
}


int main()
{
    int months; 
    float monthly_amt; 
    printf("Enter the monthly recharge amount: "); scanf("%f", &monthly_amt); 
    printf("Enter the number of months: "); scanf("%d", &months); 
    float total_amt = total_recharge_amt(monthly_amt, months);
    printf("Total recharge amount for %d months: Rs. %.2f", months, total_amt); 
}