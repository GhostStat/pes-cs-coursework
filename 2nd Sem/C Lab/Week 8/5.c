//commenting a lot because I want to grasp the logic

#include <stdio.h>
#include <stdlib.h>
int main()
{
    //number of elements wanted
    int n; 
    printf("Enter the number of elements: "); scanf("%d", &n);

    //1) MALLOC 
    int *ptr = malloc(n*sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory allocation using malloc failed!"); 
        return 1; 
    }

    printf("Enter %d elements for malloc: ", n); 

    //inputting the elements
    for(int i = 0; i<n; i++)
    {
        scanf("%d", ptr+i); 
    }

    //printing out the elements
    for (int i = 0; i<n; i++)
    {
        printf("%d ", *(ptr+i)); //dereferencing so as to get the variables IN the address
    }

    printf("\n"); 

    free(ptr); 

    //2) CALLOC
    int *ptr2 = calloc(n, sizeof(int));
    
    //ALWAYS checking if the pointer is not NULL
    if(ptr2 == NULL)
    {
        printf("Memory allocation using calloc failed!"); 
        return 1; 
    }

    printf("Elements stored using calloc (initially zero): \n"); 
    for(int i = 0; i<n; i++)
    {
        printf("%d ", *(ptr2+i)); 
    }
    printf("\n"); 

    int n2; //new size for realloc
    printf("Enter new size for realloc: "); scanf("%d", &n2); 

    printf("Enter %d elements after realloc: ", n2); 
    int *ptr3 = realloc(ptr2, n2*sizeof(int)); 

    /*
    realloc(pointer_name, size of the data)
    We can also point realloc to a temp variable, and then point it to the same pointer if it's not NULL
    Pointing it first hand to the same variable is bad practice because it does not allow us to clear the memory that was used up 
    */

    if (ptr3 == NULL)
    {
        printf("Memory allocation using realloc failed"); 
        return 1; 
    }

    for(int i = 0; i<n2; i++)
    {
        scanf("%d", ptr3+i);
    }

    for(int i = 0; i<n2; i++)
    {
        printf("%d ", *(ptr3+i)); 
    }

    free(ptr2);
    free(ptr3); 
    
}






    
    
