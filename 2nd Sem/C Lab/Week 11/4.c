#include <stdio.h>

struct Employee
{
    int id; 
    char name[50]; 
    int projects; 
    float score; 
};

int main()
{
    int n; 
    printf("Enter the number of employees: "); scanf("%d", &n);

    struct Employee emp[n];
    struct Employee *ptr = emp; 

    for (int i = 0; i<n; i++)
    {
        printf("Enter details of Employee %d", i+1); 
        printf("Enter Employee ID: "); scanf("%d", &(ptr+i)->id); 
        printf("Enter Employee Name: "); scanf("%49s", (ptr+i)->name); 
        printf("Enter number of projects completed: "); scanf("%d", &(ptr+i)->projects); 
        printf("Enter performance score: "); scanf("%f", &(ptr+i)->score); 
        printf("\n"); 
    }

    printf("\n========== Employees with More Than 5 Projects ==========\n"); 

    for(int i = 0; i<n; i++)
    {
        if ((ptr+i)->projects > 5)
        {
            printf("Employee ID: %d, Name: %s, Projects: %d\n", (ptr+i)->id, (ptr+i)->name, (ptr+i)->projects);
        }
    }

    printf("\n========== Employees with Performance Score >= 8.0 ==========\n"); 
    for (int i = 0; i<n; i++)
    {
        if((ptr+i)->score>8.0)
        {
            printf("Employee ID: %d, Name: %s, Score: %.2f\n", (ptr+i)->id, (ptr+i)->name, (ptr+i)->score); 
        }
    }
}


