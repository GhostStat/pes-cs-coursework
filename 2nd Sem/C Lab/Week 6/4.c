#include <stdio.h>

#define SALARY_MANAGER 45000
#define SALARY_SENIOR 30000
#define SALARY_ASSISTANT 15000

float total_child_income(); 
float total_salary_expenditure(int, int, int); 
float total_additional_expense(float, float); 

int main()
{
    int num_manager, num_senior, num_assistant;
    float maintenance, prizes;  

    printf("Enter fees paid by 10 children: \n"); 
    float total_income = total_child_income(); 

    printf("Enter number of managers: "); scanf("%d", &num_manager); 
    printf("Enter number of senior caretakers: "); scanf("%d", &num_senior); 
    printf("Enter number of assistant caretakers: "); scanf("%d", &num_assistant); 
    float salary_exp = total_salary_expenditure(num_manager, num_senior, num_assistant); 

    printf("Enter maintenance expenses: "); scanf("%f", &maintenance); 
    printf("Enter total cash prizes for top-performing children: "); scanf("%f", &prizes); 
    float add_exp = total_additional_expense(maintenance, prizes); 

    float total_balance = total_income-salary_exp-add_exp; 

    printf("\n\n"); 
    printf("----- Play Area Budget Summary -----\n"); 

    printf("Total Fee Collection: Rs. %.2f\n", total_income); 
    printf("Total Salary Expenditure: Rs. %.2f\n", salary_exp); 
    printf("Total Additional Expenses: Rs. %.2f\n", add_exp); 
    printf("Final Remaining Balance: Rs. %.2f\n", total_balance); 
}

float total_child_income()
{
    float sum = 0, current_fee; 
    for (int i = 0; i<10; i++) 
    {
        printf("Child %d fee: ", i+1); scanf("%f", &current_fee); 
        sum+=current_fee; 
    }
    return sum; 
}

float total_salary_expenditure(int m, int sc, int ac)
{
    return (m*SALARY_MANAGER+sc*SALARY_SENIOR+ac*SALARY_ASSISTANT);
}

float total_additional_expense(float m, float p)
{
    return m+p; 
}

