#include <stdio.h>
int main()
{
    int matrix[3][3]; 
    int row_sum, col_sum, main_diag = 0, sec_diag = 0; 
    printf("Enter elements of a 3*3 matrix: \n");
    for (int i = 0; i<3; i++)
    {
        for (int j = 0; j<3; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]); 
        }
    }
    
    printf("\nSum of each row: \n"); 
    for (int i = 0; i<3; i++)
    {
        row_sum = 0; 
        for (int j = 0; j<3; j++)
        {
            row_sum += matrix[i][j]; 
        }
        printf("Row %d sum = %d\n", i+1, row_sum); 
    }

    printf("\nSum of each column: \n"); 
    for (int j = 0; j<3; j++)
    {
        for (int i = 0; i<3; i++) 
        {
            col_sum += matrix[i][j]; 
        }
        printf("Column %d sum = %d\n", j+1, col_sum); 
    }

    for (int i = 0; i<3; i++)
    {
        main_diag += matrix[i][i]; 
        sec_diag += matrix[i][2-i];
    }
    printf("\nSum of main diagonal elements = %d", main_diag); 
    printf("\nSum of secondary diagonal elements = %d", sec_diag); 
}


