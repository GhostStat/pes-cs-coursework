#include <stdio.h>

float calculateHRA(float basic); 
float calculateDA(float basic); 
float calculateGross(float basic, float hra, float da); 
float calculateTax(float gross); 
float calculateNet(float gross, float tax); 

int main()
{
    float basic; 
    printf("Enter basic salary: "); 
    scanf("%f", &basic); 
    float hra = calculateHRA(basic); 
    float da = calculateDA(basic); 
    float gross = calculateGross(basic, hra, da); 
    float tax = calculateTax(gross); 
    float net = calculateNet(gross, tax); 
    
    printf("Gross Salary = Rs. %.2f\n", gross); 
    printf("Tax = Rs. %.2f\n", tax); 
    printf("Net Salary = Rs. %.2f\n", net); 
}

float calculateHRA(float basic)
{
    return (0.20*basic); 
}

float calculateDA(float basic)
{
    return (0.10*basic); 
}

float calculateGross(float basic, float hra, float da)
{
    return (basic+hra+da); 
}

float calculateTax(float gross)
{
    return (0.05*gross); 
}

float calculateNet(float gross, float tax)
{
    return (gross-tax); 
}

