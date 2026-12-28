#include <stdio.h>
int main()
{
    int EmpID; 
    float basic, hra, da, gross; 
    printf("Enter employee ID: "); scanf("%d", &EmpID); 
    printf("Enter basic salary: "); scanf("%f", &basic); 
    hra = 0.2*basic; 
    da = 0.15*basic; 
    gross = basic+da+hra; 
    printf("HRA: %.2f, DA: %.2f, Gross Salary: %.2f", hra, da, gross); 
}