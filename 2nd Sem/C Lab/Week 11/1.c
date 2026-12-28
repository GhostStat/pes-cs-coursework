#include <stdio.h>

struct Student
{
    int id; 
    char name[50]; 
    int m1, m2, m3; 
}; 

void analyzeStudent(struct Student s)
{
    int total = s.m1 + s.m2 + s.m3; 
    float percentage = total/3.0f; 
    char result[10];
    char grade; 
    
    if(s.m1<35||s.m2<35||s.m3<35)
    {
        sprintf(result, "Fail"); 
        grade = 'E'; 
    }
    else
    {
        sprintf(result, "Pass"); 
        if (percentage>=90) grade = 'A'; 
        else if (percentage>=75) grade = 'B'; 
        else if (percentage>=60) grade = 'C'; 
        else if (percentage>=50) grade = 'D'; 
        else grade = 'E'; 
    }

    printf("\nStudent Details: \n"); 
    printf("ID: %d\n", s.id); 
    printf("Name: %s\n", s.name); 
    printf("Marks: %.2f, %.2f, %.2f\n", (float)s.m1, (float)s.m2, (float)s.m3); 
    printf("Total: %.2f\n", (float)total); 
    printf("Percentage: %.2f%%\n", percentage); 
    printf("Result: %s\n", result); 
    printf("Grade: %c\n", grade); 
}


int main()
{
    struct Student s1; 
    printf("Enter student ID: "); scanf("%d", &s1.id); 
    printf("Enter student name: "); scanf(" %[^\n]", s1.name); 
    printf("Enter marks in 3 subjects: "); scanf("%d %d %d", &s1.m1, &s1.m2, &s1.m3); 

    analyzeStudent(s1); 
    return 0; 
}

