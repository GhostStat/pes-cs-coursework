#include <stdio.h>
struct Expense
{
    float fare_per_person; 
    int num_persons; 
    float hotel_charge; 
    float discount_pct; 
}; 

struct Booking
{
    int id; 
    char name[50]; 
    char destination[50]; 
    struct Expense exp;          
}; 

int main()
{
    int n; 
    printf("Enter the number of bookings: "); scanf("%d", &n); 
    printf("\n"); 

    struct Booking b[n]; 
    float discount_amt[n];

    for (int i = 0; i<n; i++)
    {
        printf("Enter details of booking %d\n", i+1); 
        printf("Enter booking ID: "); scanf("%d", &b[i].id); 
        printf("Enter customer name: "); scanf(" %[^\n]", b[i].name); 
        printf("Enter destination: "); scanf(" %[^\n]", b[i].destination); 
        printf("Enter travel fare per person: "); scanf("%f", &b[i].exp.fare_per_person); 
        printf("Enter number of persons: "); scanf("%d", &b[i].exp.num_persons); 
        printf("Enter hotel charge: "); scanf("%f", &b[i].exp.hotel_charge); 
        printf("Enter discount percentage: "); scanf("%f", &b[i].exp.discount_pct); 
        printf("\n"); 
    }



    printf("\n========== Travel Booking Details ==========\n"); 
    
    for(int i = 0; i<n; i++)
    {
        float total_fare = b[i].exp.fare_per_person*b[i].exp.num_persons; 
        float cost_before = total_fare + b[i].exp.hotel_charge; 
        discount_amt[i] = (b[i].exp. discount_pct/100)*cost_before; 
        float tour_cost = cost_before - discount_amt[i]; 


        printf("Booking %d\n", i+1); 
        printf("Booking ID: %d\n", b[i].id); 
        printf("Customer Name: %s\n", b[i].name); 
        printf("Destination: %s\n", b[i].destination); 
        printf("Fare per person: Rs. %.2f\n", b[i].exp.fare_per_person); 
        printf("Number of persons: %d\n", b[i].exp.num_persons); 
        printf("Hotel Charge: Rs. %.2f\n", b[i].exp.hotel_charge); 
        printf("Discount Percentage: %.2f%%\n", b[i].exp.discount_pct); 
        printf("Total Travel Fare: Rs. %.2f\n", total_fare); 
        printf("Total cost before discount: Rs. %.2f\n", cost_before); 
        printf("Discount Amount: Rs. %.2f\n", discount_amt[i]); 
        printf("Final Tour Cost: Rs. %.2f\n", tour_cost); 
        printf("Booking Category: %s\n", (tour_cost>50000)?"Premium Booking":"Regular Booking"); 
        printf("\n\n");
    }

    printf("\n========== Customers with Discount Amount Greater Than Rs. 5000 ========== \n");
    for(int i=0; i<n; i++)
    {
        if (discount_amt[i]>5000)
        {
            printf("Customer Name: %s, Discount Amount: Rs. %.2f\n", b[i].name, discount_amt[i]); 
        }
    }
    return 0; 
}

