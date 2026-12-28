#include <stdio.h>
#include<stdlib.h>

int main()
{
    int even_count = 0, odd_count = 0; 
    int n; 

    printf("Enter the number of elements: "); 
    scanf("%d", &n); 

    int* arr = (int*)malloc(n*sizeof(int)); 

    if (arr == NULL)
    {
        printf("Memory Allocation Unsuccessful!\n"); 
        return 1; 
    }

    printf("Enter %d integers:\n", n); 
    for (int i = 0; i<n; i++)
    {
        scanf("%d", arr+i); 

        if (*(arr+i)%2==0)
        {
            even_count++; 
        }
        else
        {
            odd_count++; 
        }
    }
    printf("Number of Even Elements: %d\n", even_count); 
    printf("Number of Odd Elements: %d\n", odd_count);

    free(arr); 
    return 0; 

}