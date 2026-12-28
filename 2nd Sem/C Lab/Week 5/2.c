#include <stdio.h>
int main()
{
    int n, even_count = 0, odd_count = 0; 
    printf("Enter the number of elements: "); 
    scanf("%d", &n); 

    int arr[n]; 

    printf("Enter %d integers: \n", n); 
    for (int i = 0; i<n; i++) 
    {
        scanf("%d", &arr[i]); 

        if (arr[i]%2==0)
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
    return 0; 
}

