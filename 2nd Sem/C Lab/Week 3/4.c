#include <stdio.h>
int main()
{
    int age, credit_score; 
    float ann_income, loan_amount, interest_rate, total_amount; 

    printf("Enter Applicant Age: "); scanf("%d", &age);  

    if (age>=21)
    {
        printf("Enter Annual Income: "); scanf("%f", &ann_income); 
        
        if (ann_income>=300000)
        {
            printf("Enter Loan Amount: "); scanf("%f", &loan_amount); 
            printf("Enter Credit Score: "); scanf("%d", &credit_score);
            if (credit_score>=750)
            {
                interest_rate = 8; 
            }
            else if (credit_score>=650)
            {
                interest_rate = 10; 
            }
            else 
            {
                printf("Sorry, low credit score! \n"); 
                return 1; 
            }

            float interest = (interest_rate*loan_amount)/100;
            float total_amount = loan_amount+interest; 

            printf("Interest Rate: %.0f%%\n", interest_rate);
            printf("Interest Amount: %.2f\n", interest); 
            printf("Total Amount Payable: %.2f\n", total_amount); 
        }

        else 
        {
            printf("Low annual income!\n"); 
            return 0; 
        }
        
    }
    else
    {
        printf("Sorry, age too low!\n"); 
    }
}
    


