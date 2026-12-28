#include <stdio.h>
int main()
{
    char first_name[50], last_name[50], full_name[101];
    printf("Enter the first name: "); scanf("%s", first_name);
    printf("Enter the last name: "); scanf("%s", last_name); 

    char *p1 = first_name;
    char *p2 = full_name; 


    while(*p1!='\0')
    {
        *p2 = *p1; 
        p1++; 
        p2++;
    }

    *p2++ = ' '; //shorthand using increment operators which combines both assignment and increment
    p1 = last_name; 

    while(*p1!='\0')
    {
        *p2 = *p1;
        p2++;
        p1++;
    }

    *p2 = 0; //Numeric values are the same as \0

    printf("Full name: %s\n", full_name); 

    int count = 0; 
    p2 = full_name; 

    while(*p2++) //Automatically takes the end of the string as 0 and sets the condition to false so it's pretty efficient. 
    {
        count++; 
    }

    printf("Number of characters in the full name: %d", count); 
}
