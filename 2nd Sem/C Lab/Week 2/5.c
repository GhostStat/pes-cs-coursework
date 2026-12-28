#include <stdio.h>
int main()
{
    float distance, mileage, unit_cost; 
    printf("Enter the total distance to travel: "); scanf("%f", &distance); 
    printf("Enter the mileage: "); scanf("%f", &mileage); 
    printf("Enter the cost per litre: "); scanf("%f", &unit_cost); 

    float fuel_req = distance/mileage; 
    float fuel_cost = fuel_req*unit_cost; 

    printf("Fuel required: %.2f, Fuel cost: %.2f", fuel_req, fuel_cost); 
}