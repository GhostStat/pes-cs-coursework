#include <stdio.h>
int main()
{
    float init, dep, with; 
    printf("Enter the initial amount: "); scanf("%f", &init); 
    printf("Enter the amount deposited: "); scanf("%f", &dep); 
    printf("Enter the amount withdrawn: "); scanf("%f", &with); 
    float final = init + dep - with; 
    printf("The final balance is: %.2f rupees\n", final); scanf("%f", &final);
    return 0;  
}