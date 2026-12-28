#include <stdio.h>
int main()
{
    int n; 
    printf("Enter the number of elements: "); scanf("%d", &n);
 
    int arr[n]; 
    printf("Enter the array elements: ");
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &arr[i]); 
    }

    int key; 
    printf("Enter the element to search: "); scanf("%d", &key); 

    int found = 0; 
    for(int i = 0; i<n; i++)
    {
        if(arr[i]==key)
        {
            printf("The element %d is found at position %d\n", key, i+1); //position generally adds to index
            found = 1; 
            break;  
        }
    }

    if(!found) printf("The element is not found in the array \n"); 
}
    
