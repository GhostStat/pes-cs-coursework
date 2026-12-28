#include <stdio.h>
int main()
{
    int i = 1, type=1; 
    float rate, hours, revenue=0, hourly_rate=0, min_bill=1e9, max_bill=0; 

    while (type!=0)
    {
        printf("Enter vehicle type: %s", (i==1)?"":"(0 to stop): "); scanf("%d", &type); 
        if (type==0) break; 

        printf("Enter number of hours parked: "); scanf("%f", &hours);

        switch (type)
        {
            case 1: rate = 20; break;
            case 2: rate = 40; break;
            case 3: rate = 60; break;
            case 4: rate = 80; break;
            default: rate = 0; break;
        }
        hourly_rate = hours*rate;
        if (hours > 6) hourly_rate *= 0.85;
        if (i % 10 == 0) hourly_rate += 50;

        printf("Bill for vehicle %d = Rs. %.2f\n", i, hourly_rate); 

        revenue+=hourly_rate; 
        if (hourly_rate < min_bill) min_bill = hourly_rate;
        if (hourly_rate > max_bill) max_bill = hourly_rate;
        i++; 
        
    }
    printf("----- Final Summary -----\n"); 
    printf("Total Vehicles: %d\n", i-1); 
    printf("Total Revenue: Rs. %.2f \n", revenue); 
    printf("Maximum Bill: %.2f \n", max_bill); 
    printf("Minimum Bill: %.2f \n", min_bill); 
}