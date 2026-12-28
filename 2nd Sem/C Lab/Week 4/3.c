#include <stdio.h>
int main()
{
    int base_no, limit, threshold, current_result, sum=0, gt_threshold = 0; 
    printf("Enter the base number: "); scanf("%d", &base_no); 
    printf("Enter the limit: "); scanf("%d", &limit); 
    printf("Enter the threshold value: "); scanf("%d", &threshold); 
    printf("Multiplication Table: \n"); 
    for (int i=1; i<=limit; i++)
    {
        current_result = base_no*i;
        printf("%d * %d = %d\n", base_no, i, current_result); 
        sum+=base_no*i; 

        if (current_result>threshold)
        {
            gt_threshold++; 
        }
    }

    printf("----- Summary -----\n"); 
    printf("Total Sum = %d\n", sum); 
    printf("Results greater than %d = %d\n", threshold, gt_threshold); 
    printf("Maximum Result = %d\n", current_result);

    }
     



