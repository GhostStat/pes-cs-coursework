#include <stdio.h>
int main()
{
    float Ctemp, Ftemp; 
    printf("Enter the temperature in degree Celsius: "); scanf("%f", &Ctemp); 
    Ftemp = ((9.0/5.0)*Ctemp)+32;
    printf("The temperature in degree Fahreheit is: %.2f", Ftemp); 
    return 0; 
}