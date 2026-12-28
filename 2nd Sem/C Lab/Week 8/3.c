#include <stdio.h>
int main()
{
    char stored_password[] = "Password@123"; 
    char entered_password[50]; 
    printf("Enter the password: "); scanf("%s", entered_password); 

    char *p1 = stored_password; 
    char *p2 = entered_password; 

    while (*p1 && (*p1 == *p2))
    {
        p1++; 
        p2++; 
    }

    if (*p1 == '\0' && *p2 == '\0')
    {
        printf("Passwords matched. Access granted."); 
    }
    else
    {
        printf("Passwords didn't match. Access denied."); 
    }
}
