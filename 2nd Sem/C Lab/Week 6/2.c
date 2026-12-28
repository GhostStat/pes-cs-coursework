#include <stdio.h>

float calculateIncome(float, float, float); 
float calculateVolunteerExpense(int); 
float calculateTotalExpense(float, float, float, float); 
void calculateProfitOrLoss(float, float); 


int main()
{
    float reg_fee, spons_amt, stall_rent, stage_setup, guest_payment, marketing_exp; 
    int volunteers; 
    printf("Registration Fee: "); scanf("%f", &reg_fee); 
    printf("Sponsorship: "); scanf("%f", &spons_amt); 
    printf("Stall Rent: "); scanf("%f", &stall_rent) ;
    printf("Stage Setup: "); scanf("%f", &stage_setup); 
    printf("Guest Payment: "); scanf("%f", &guest_payment); 
    printf("Marketing: "); scanf("%f", &marketing_exp); 
    printf("Volunteers: "); scanf("%d", &volunteers); 

    float income = calculateIncome(reg_fee, spons_amt, stall_rent); 
    float vol_expense = calculateVolunteerExpense(volunteers);
    float expense = calculateTotalExpense(stage_setup, guest_payment, marketing_exp, vol_expense); 

    printf("Total Income: Rs. %.2f\n", income); 
    printf("Total Expense: Rs. %.2f\n", expense); 

    calculateProfitOrLoss(income, expense); 
}

float calculateIncome(float reg_fee, float spons_amt, float stall_rent)   
{
    return (15*reg_fee+spons_amt+stall_rent);
}

float calculateVolunteerExpense(int volunteers)     
{
    return (volunteers*200);
}

float calculateTotalExpense(float stage_setup, float guest_payment, float marketing_exp, float vol_expense) 
{
    return (stage_setup+guest_payment+marketing_exp+vol_expense);
}

void calculateProfitOrLoss(float income, float expense)
{
    float balance = income - expense; 
    if (balance>0) printf("Profit: Rs. %.2f", balance); 
    else printf("Loss: %.2f", balance); 
}
