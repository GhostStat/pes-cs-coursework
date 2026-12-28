#include <stdio.h>
int main()
{
    int choice; 
    float deposit, updated_bal, withdraw;

    int init_bal = 50000; 

    printf("********** ATM MENU **********\n"); 
    printf("1. Check Balance \n"); 
    printf("2. Deposit \n"); 
    printf("3. Withdraw \n"); 
    printf("4. Exit \n"); 
    printf("Enter your choice: "); scanf("%d", &choice); 

    switch (choice)
    {
        case 1:
        printf("Your current balance is: Rs. 50000"); 
        break; 

        case 2: 
        printf("Enter amount to deposit: "); scanf("%f", &deposit); 
        printf("Deposit Successful! \n"); 
        updated_bal = init_bal + deposit; 
        printf("Updated Balance: Rs. %.2f", updated_bal); 
        break; 

        case 3: 
        printf("Enter amount to withdraw: "); scanf("%f", &withdraw); 

        if (withdraw>0 && withdraw<=init_bal) 
        {
            updated_bal = init_bal - withdraw; 
            printf("Updated Balance: Rs. %.2f", updated_bal); 
        }
        else if (withdraw > init_bal)
        {
            printf("Insufficient Balance!\n"); 
        }
        else
        {
            printf("Invalid Withdrawal Amount\n"); 
        }
        break; 

        case 4: 
        printf("Thank you for using our ATM\n"); 
        break; 
        
        default: 
        printf("Invalid choice. Please select between 1 and 4. \n"); 
    }
}

    