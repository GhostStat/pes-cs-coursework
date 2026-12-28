#include <stdio.h>
int main()
{
    int rows, num = 1; 
    printf("Enter number of rows: "); 
    
    if(scanf("%d", &rows)!=1) return 1;

    for (int i = 0; i<rows; i++)
    {
        for (int j = 0; j<=i; j++)
        {
            printf("%-3d", num); //width formatting because we learnt it! (looks more aligned)
            num++; 
        }
        printf("\n"); 
    }
}