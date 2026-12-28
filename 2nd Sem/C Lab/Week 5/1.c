#include <stdio.h>
int main()
{
    float expenses[7], total_expense = 0; 
    int count = 0; 
    printf("Enter expenses for 7 days: \n"); 
    for (int i = 0; i<7; i++)
    {
        printf("Day %d: ", i+1); 
        scanf("%f", &expenses[i]); 
        total_expense += expenses[i]; 

        if (expenses[i]>1000)
        {
            count++; 
        }

    }
    printf("Total Expense: Rs. %.2f\n", total_expense); 
    printf("Number of days expense was over 1000 = %d\n", count); 
    return 0; 
}
