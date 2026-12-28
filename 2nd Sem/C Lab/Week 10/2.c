#include <stdio.h>

struct Patient
{
    int id; 
    char name[100]; 
    int age; 
    char disease[100]; 
    int days_adm; 
    float charge_per_day; 
};

int main()
{
    struct Patient p; 
    
    printf("Enter patient ID: "); scanf("%d", &p.id); 
    printf("Enter patient name: "); scanf(" %[^\n]", p.name); 
    printf("Enter patient age: "); scanf("%d", &p.age); 
    printf("Enter disease name: "); scanf(" %[^\n]", p.disease); 
    printf("Enter number of days admitted: "); scanf("%d", &p.days_adm); 
    printf("Enter treatment charge per day: "); scanf("%f", &p.charge_per_day); 

    printf("\n\n --- Patient Details ---\n"); 
    printf("Patient ID: %d\n", p.id); 
    printf("Patient Name: %s\n", p.name); 
    printf("Age: %d\n", p.age); 
    printf("Disease Name: %s\n", p.disease); 
    printf("Days Admitted: %d\n", p.days_adm); 
    printf("Treatment Charge/Day: Rs. %.2f\n", p.charge_per_day); 

    float total_cost = p.days_adm*p.charge_per_day;
    
    float discount = 0, extra_charge = 0; 

    if (p.age>=60) 
    {
        discount = total_cost*0.10; 
    }
    if (p.days_adm>=7)
    {
        extra_charge = 2000; 
    }
    float final_bill = (total_cost - discount) + extra_charge; 

    printf("\n\n--- Bill Details ---\n"); 
    printf("Total treatment cost: Rs. %.2f\n", total_cost); 
    printf("Discount Amount: Rs. %.2f\n", discount); 
    printf("Extra Medical Charge: Rs. %.2f\n", extra_charge); 
    printf("Final Hospital Bill: Rs. %.2f\n", final_bill); 
}
    
