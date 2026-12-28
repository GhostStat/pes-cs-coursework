#include <stdio.h>
void selection_sort(int arr[], int n)
{
    for(int i = 0; i<n-1; i++)
    {
        int min_idx = i; 
        for(int j = i+1; j<n; j++)
        {
            if (arr[j] < arr[min_idx]) min_idx = j; 
        }

        int temp = arr[i]; 
        arr[i] = arr[min_idx] ; 
        arr[min_idx] = temp; 
    }
}

int main()
{
    int n; 
    printf("Enter the number of elements: "); scanf("%d", &n); 
    
    printf("Enter %d elements: ", n); 

    int arr[n]; 
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &arr[i]); 
    }

    printf("Array before sorting: \n"); 
    
    for (int i = 0; i<n; i++)
    {
        printf("%d ", arr[i]); 
    }
    printf("\n"); 

    selection_sort(arr, n);
    //arrays can be modified from within a function, due to which the function need not return anything. 

    printf("Array after sorting: \n"); 
    for (int i = 0; i<n; i++) printf("%d ", arr[i]); 
}