#include <stdio.h>

struct Item
{
    int code; 
    char name[50]; 
    int quantity; 
    float price; 
    float discount_pct; 
};

int main()
{
    struct Item it; 
    printf("Enter item code: "); scanf("%d", &it.code); 
    printf("Enter item name: "); scanf(" %[^\n]", it.name); 
    printf("Enter quantity: "); scanf("%d", &it.quantity); 
    printf("Enter price per unit: "); scanf("%f", &it.price); 
    printf("Enter discount percentage: "); scanf("%f", &it.discount_pct); 

    printf("\n\n--- Item Details ---\n"); 
    printf("Item Code: %d\n", it.code); 
    printf("Item Name: %s\n", it.name); 
    printf("Quantity: %d\n", it.quantity); 
    printf("Price per unit: %.2f\n", it.price); 
    printf("Discount Percentage: %.2f\%\n", it.discount_pct); 

    float total_cost = it.price*it.quantity; 
    float discount_amt = (it.discount_pct*total_cost)/100; 
    float final_bill = total_cost - discount_amt; 

    printf("\n\n--- Bill Details --- \n"); 
    printf("Total Cost: Rs. %.2f\n", total_cost); 
    printf("Discount Amount: Rs. %.2f\n", discount_amt); 
    printf("Final Bill Amount: Rs. %.2f\n", final_bill); 

}
