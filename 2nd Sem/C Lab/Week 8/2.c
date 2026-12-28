#include <stdio.h>
#include<string.h>

int main()
{
    char first_name[50], last_name[50];
    char full_name[100], copied_name[100], another_name[100]; 
    printf("Enter the first name of the student: "); scanf("%s", first_name); 
    printf("Enter the last name of the student: "); scanf("%s", last_name);
    strcpy(full_name, first_name);  
    strcat(full_name, " ");
    strcat(full_name, last_name); 
    printf("Full name of the student: %s\n", full_name); 
    int length = strlen(full_name); 
    printf("Length of the full name: %d\n", length); 
    strcpy(copied_name, full_name); 
    printf("Copied name: %s\n", copied_name); 
    printf("Enter another full name to compare: "); 

    while(getchar() != '\n'); 

    fgets(another_name, sizeof(another_name), stdin); 
    another_name[strcspn(another_name, "\n")] = '\0'; 

    if (strcmp(copied_name, another_name)==0)
    {
        printf("They are the same\n"); 
    }
    else 
    {
        printf("They are different\n"); 
    }
    return 0; 

}
