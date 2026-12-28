#include <stdio.h>
int main()
{

    char str[] = "programming"; 
    printf("The string is: %s\n", str); 

    int length = 0; 
    while(str[length]!='\0')
    {
        length++;
    }
    printf("The number of characters in the string is: %d\n", length); 

    char max_char; 
    int max_count = 0; 
    for (int i = 0; i<length-1; i++)
    {
        int count = 1; 

        for(int j = i+1; j<length; j++)
        {
            if (str[i]==str[j])
            {
                count++; 
            }
        }
        if (count >= max_count)
        {
            max_count = count; 
            max_char = str[i]; 
        }
    }
    printf("The latest character that appears the most number of times is: %c\n", max_char); 
}
