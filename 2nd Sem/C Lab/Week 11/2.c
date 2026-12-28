#include <stdio.h>
struct Consumer
{
    int cno; 
    char name[50]; 
    int units; 
};

void calculate_bill(int cno, char name[], int units)
{
    float bill = 0, surcharge = 0, final_bill; 

    if(units<=100) 
        bill = units*2.0f; 

    else if(units<=200) 
        bill = 100*2 + (units-100)*3.50f; 

    else 
        bill = 100*2 + 100*3.5f + (units-200)*5.0f; 

    if (bill>1000) 
        surcharge = bill*0.10f; 

    final_bill = bill + surcharge; 

    printf("\nElectricity Bill Details: \n"); 
    printf("Consumer Number: %d\n", cno); 
    printf("Consumer Name: %s\n", name); 
    printf("Units Consumed: %.2f\n", (float)units); 
    printf("Bill Amount: Rs. %.2f\n", bill); 
    printf("Surcharge: Rs. %.2f\n", surcharge); 
    printf("Final Bill: Rs. %.2f\n", final_bill); 
}



    
int main()
{
    struct Consumer c1; 
    printf("Enter consumer number: "); scanf("%d", &c1.cno); 
    printf("Enter consumer name: "); scanf(" %[^\n]", c1.name); 
    printf("Enter units consumed: "); scanf("%d", &c1.units); 
    calculate_bill(c1.cno, c1.name, c1.units); 
    return 0; 
}
