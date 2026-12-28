#include <stdio.h>
int main()
{
    
    int rollNo; 
    float m1, m2, m3, m4, m5, average, total; 
    
    //For student roll no. 
    printf("Enter student roll no.: ");
    scanf("%d", &rollNo); 

    //For student marks 
    printf("Enter marks for 5 subjects: \n"); 
    printf("Subject 1: "); scanf("%f", &m1); 
    printf("Subject 2: "); scanf("%f", &m2); 
    printf("Subject 3: "); scanf("%f", &m3); 
    printf("Subject 4: "); scanf("%f", &m4); 
    printf("Subject 5: "); scanf("%f", &m5); 

    total = m1+m2+m3+m4+m5; 
    average = total/5; 
    
    printf("Student total: %.2f\n", total);
    printf("Student average: %.2f\n", average); 
    return 0; 
    
}