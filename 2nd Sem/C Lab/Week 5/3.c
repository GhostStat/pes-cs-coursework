#include <stdio.h>
int main()
{
    int arr[6], total = 0, energy_extensive = 0; 
    printf("Enter electricity units consumed by 6 houses: \n"); 
    for (int i = 0; i<6; i++)
    {
        printf("House %d: ", i+1); 
        scanf("%d", arr+i);               //trying to use pointer arithmetic because an array is essentially a pointer to the array's first element. 
        total += arr[i]; 

        if (*(arr+i)>300)
        {
            energy_extensive++; 
        }
    }
    printf("Total Units Consumed = %d\n", total); 
    float avg = total/6; 
    printf("Average Consumption =  %.2f\n", avg); 
    printf("Number of houses consuming more than 300 units = %d\n", energy_extensive); 
}




    