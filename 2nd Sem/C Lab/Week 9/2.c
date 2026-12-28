#include <stdio.h>
#include <stdlib.h>

int main()
{
    int months; 
    printf("Enter the number of months: "); scanf("%d", &months); 
    float *ptr = malloc(months * sizeof(float));
    if (ptr == NULL)
    {
        printf("Memory allocation using malloc failed!"); 
        exit(0);
    }
    printf("Enter the expenses for %d months: \n", months); 
    for (int i = 0; i<months; i++)
    {
        printf("Month %d: ", i+1); scanf("%f", (ptr+i));
    }
    printf("Expenses entered are: \n"); 

    float total_expense = 0; 

    for (int i = 0; i<months; i++)
    {
        printf("Month %d: Rs. %.2f\n", i+1, *(ptr+i)); 
        total_expense += *(ptr+i); 
    }
    printf("Total expense for %d months: %.2f\n", months, total_expense); 

    int new_months; 
    printf("Enter the new total number of months: "); scanf("%d", &new_months); 
    float *temp = realloc(ptr, new_months*sizeof(float));

    if (temp == NULL)
    {
        printf("Memory allocation using realloc failed!"); 
        free(ptr); 
        exit(0); 
    }
    ptr = temp; 

    printf("Enter the expenses for the additional %d months: ", new_months - months); 
    for (int i = months; i<new_months; i++)
    {
        scanf("%f", (ptr+i));
        total_expense += *(ptr+i);
    }

    printf("Updated list of expenses: \n"); 
    for(int i = 0; i<new_months; i++)
    {
        printf("Month %d: Rs. %.2f\n", i+1, ptr[i]); 
    }
    printf("New total expense for %d months: Rs. %.2f\n", new_months, total_expense); 

    free(ptr);
    printf("Memory deallocated successfully."); 
}







