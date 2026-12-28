#include <stdio.h>
int main()
{
    int matrix[5][4];
    int booked = 0, available = 0; 
    printf("Enter seat availability (1 = Booked, 0 = Available): \n"); 
    for (int i = 0; i<5; i++)
    {
        printf("Row %d: \n", i+1); 
        for (int j = 0; j<4; j++)
        {
            printf("Seat %d: ",j+1); 
            scanf("%d", &matrix[i][j]);

            if (matrix[i][j] == 1) booked++; 
            else available++; 
        }
        printf("\n"); 
    }
    printf("Seat Availability Matrix: \n"); 
    for (int i = 0; i<5; i++)
    {
        for (int j = 0; j<4; j++)
        {
            printf("%d ", matrix[i][j]); 
        }
        printf("\n");
    }

    printf("Total Booked Seats: %d\n", booked); 
    printf("Total Available Seats: %d\n", available); 
    return 0; 
}
        