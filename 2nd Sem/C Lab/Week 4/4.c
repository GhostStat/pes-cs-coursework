#include <stdio.h>
int main()
{
    int j = 1; 
    float P, r, I; 
    int E, N, total_penalties=0; 
    float total_interest = 0; 
    printf("Enter Principal (P): "); scanf("%f", &P); 
    printf("Enter Monthly Interest Rate (r in %%): "); scanf("%f", &r); 
    printf("Enter EMI (E): "); scanf("%d", &E); 
    printf("Enter Max Months (N): "); scanf("%d", &N); 

    float rate = r/100;

    printf("Month-wise Outstanding: \n");
    while (P>0 && j<=N)
    {
        I = P * rate;
        total_interest += I; 
        P+=I-E;

        if (E<I)
        {
            P+=200; 
            total_penalties++;
        }
        

        printf("Month %d Outstanding = %.2f\n", j, P); 
        j++;
    }

    printf("----- Summary -----\n"); 
    printf("Total Interest Paid: %.2f\n", total_interest); 
    printf("Total Penalties: %d\n", total_penalties); 
    printf("Months Processed: %d\n", j-1);
    
    printf("Loan Status: %s\n", (P<=0)? "CLOSED" : "OPEN"); 

    return 0; 
}