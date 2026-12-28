#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n; 
    printf("Enter the number of elements: "); scanf("%d", &n); 
    int *ptr = malloc(n*sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation using malloc failed!\n"); 
        return 1; 
    }

    printf("Enter %d elements for malloc: \n", n); 

    for (int i = 0; i<n; i++)
    {
        scanf("%d", ptr + i); 
    }
    printf("\n"); 

    printf("Elements stored using malloc: \n"); 
    
    for (int i = 0; i<n; i++)
    {
        printf("%d ", *(ptr+i)); 
    }
    printf("\n\n");

    free(ptr);

    int *ptr2 = calloc(n, sizeof(int));

    if (ptr2 == NULL)
    {
        printf("Memory allocation using calloc failed!");
        return 1; 
    }

    printf("Elements stored using calloc (initially zero): "); 

    for(int i = 0; i<n; i++)
    {
        printf("%d ", *(ptr2+i)); 
    }
    printf("\n\n"); 

    int n2; 
    printf("Enter new size for realloc: "); scanf("%d", &n2); 

    int *temp = realloc(ptr2, n2*sizeof(int));

    printf("Enter %d elements after realloc: ", n2); 

    if (temp == NULL)
    {
        printf("Allocating memory using realloc failed!");
        free(ptr2); 
        return 1; 
    }
    ptr2 = temp; 

    for (int i = 0; i<n2; i++)
    {
        scanf("%d", (ptr2+i));
    }

    printf("Elements after realloc: "); 
    
    for (int i = 0; i<n2; i++)
    {
        printf("%d ", (*(ptr2+i))*10); 
    }
    free(ptr2);
}


    