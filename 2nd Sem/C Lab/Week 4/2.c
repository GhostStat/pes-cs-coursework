#include <stdio.h>
int main()
{
    int pin = 0, attempts = 3; 
    while (attempts>0)
    {
        printf("Enter PIN: "); scanf("%4d", &pin);
        while(getchar()!='\n');

        if (pin == 1234)
        {
        printf("Access Granted!\n"); 
        return 0; 
        }
        
        printf("Wrong PIN. Attempts left: %d\n", --attempts); 
    }
    printf("Card Blocked!\n"); 
    return 1; 
}



