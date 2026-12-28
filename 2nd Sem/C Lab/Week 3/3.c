#include <stdio.h>
int main()
{
    int choice, hours; 
    float total_fee = 0, rate = 0; 

    printf("===== PARKING BILLING SYSTEM =====\n"); 
    printf("1. Two-Wheeler \n"); 
    printf("2. Car \n"); 
    printf("3. Bus \n"); 
    printf("4. Exit \n"); 
    printf("Enter your choice: "); scanf("%d", &choice); 

    if (choice == 4)
    {
        printf("Thank you for using Parking System \n"); 
        return 0; 
    }

    if (choice<1||choice>4)
    {
        printf("Invalid vehicle type selected\n"); 
        return 1; 
    }

    printf("Enter number of hours parked: "); scanf("%d", &hours); 

    //Switch for vehicle cases
    switch(choice)
    {
        case 1: 
        rate = 10; 
        break; 
        
        case 2: 
        rate = 30; 
        break; 

        case 3: 
        rate = 50; 
        break; 
    }
    
    total_fee = rate*hours; 
    
    if (hours>5)
    {
        total_fee *= 0.9;
        printf("10%% discount applied\n"); 
    }

    printf("Total Parking Fee: Rs. %.2f", total_fee); 
}




    