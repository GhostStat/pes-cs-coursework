#include <stdio.h>

int binary_search(int arr[], int key, int low, int high)
{
    if (low>high) return -1;//recursive base case.

    int mid = low + (high-low)/2;            //prevents integer overflow because high and low can both be big values, not relevant here, but I feel it's good practice.
    
    if (arr[mid]==key)  return mid; 
    else if (arr[mid]<key)  return binary_search(arr, key, mid+1, high);
    return binary_search(arr, key, low, mid-1); //condition for arr[mid]>key)
}

int main()
{
    int n; 
    printf("Enter the number of elements: "); scanf("%d", &n); 

    int arr[n]; 
    printf("Enter the array elements in ascending order: "); 

    for(int i = 0; i<n; i++)
    {
        scanf("%d", &arr[i]); //for loop can also be written in only one line, because it's performing only one function.
    }
    
    //Verification logic to see if all the elements are in ascending order. 
    for(int i = 0; i<n; i++)
    {
        if(arr[i]>arr[i+1]) 
        {
            printf("The elements are NOT in ascending order\n"); 
            return 1;
        }
    }

    int key; 
    printf("Enter the element to search: "); scanf("%d", &key); 

    int result = binary_search(arr, key, 0, n-1); 

    printf("The element %d is found at position %d", key, result+1); 
}
