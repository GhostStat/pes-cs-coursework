#include <stdio.h>
#include <string.h>

struct Student
{
    char USN[20];
    char name[50]; 
    int marks[3]; 
    float attendance; 
    int total; 
    float average; 
    char result[20]; 
    char grade; 
    char eligibility[20];
    float scholarship; 
}; 

int main()
{
    int n; 
    printf("Enter the number of students: "); scanf("%d", &n); 
    struct Student s[n]; 

    printf("\n"); 

    int top_idx = -1, passed = 0, failed = 0, low_attendance = 0; 
    for (int i = 0; i<n; i++)
    {
        //All input fields
        printf("\n"); 
        printf("Enter details of student %d\n", i+1); 
        printf("Enter USN: "); scanf("%s", s[i].USN); 
        printf("Enter name: "); scanf(" %[^\n]", s[i].name); 
        printf("Enter marks in 3 subjects: "); 

        int failed_sub = 0; 
        s[i].total = 0; 

        for (int j = 0; j<3; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j]; 
            if (s[i].marks[j]<35) failed_sub = 1; //Failed subject check
        }

        printf("Enter attendance percentage: "); scanf("%f", &s[i].attendance); 
        printf("\n");

        s[i].average = s[i].total/3.0; //Average
 
        if (failed_sub)
        {
            strcpy(s[i].result, "Fail");
            s[i].grade = '-'; 
            failed++; 
        }

        else
        {
            strcpy(s[i].result, "Pass"); 
            if (s[i].average>=85) s[i].grade = 'A'; 
            else if (s[i].average>=70) s[i].grade = 'B'; 
            else if (s[i].average>=50) s[i].grade = 'C'; 
            else s[i].grade = 'D'; 
            passed++; 
        }

        if(s[i].attendance < 75)
        {
            strcpy(s[i].eligibility, "Not Eligible"); 
            low_attendance++; 
        }
        else
        {
            strcpy(s[i].eligibility, "Eligible"); 
        }

        
        s[i].scholarship = 0;
        if(strcmp(s[i].result, "Pass") == 0 && strcmp(s[i].eligibility, "Eligible")==0)
        {
            if (s[i].average>=90 && s[i].attendance>=90) s[i].scholarship = 10000; 
            else if (s[i].average>=80 && s[i].attendance>=85) s[i].scholarship = 5000; 

            if(top_idx == -1 || s[i].average>s[top_idx].average)
            {
                top_idx = i; 
            }        

        }
    }

    printf("\n===== Student Details =====\n");

    for(int i = 0; i<n; i++)
    {
        printf("Student %d\n", i+1); 
        printf("USN: %s\n", s[i].USN); 
        printf("Name: %s\n", s[i].name); 
        printf("Marks: %d, %d, %d\n", s[i].marks[0], s[i].marks[1], s[i].marks[2]);  
        printf("Attendance: %.2f%%\n", s[i].attendance); 

        //all calculated fields
        printf("Total: %d\n", s[i].total); 
        printf("Average: %.2f%%\n", s[i].average); 
        printf("Result: %s\n", s[i].result); 
        printf("Grade: %c\n", s[i].grade); 
        printf("Eligibility: %s\n", s[i].eligibility); 
        printf("Scholarship: Rs. %.2f\n", s[i].scholarship); 
        printf("\n\n"); 
    }

    printf("\n===== Summary =====\n"); 
    printf("Passed students: %d\n", passed); 
    printf("Failed students: %d\n", failed); 
    printf("Students not eligible by attendance: %d\n", low_attendance); 

    if (top_idx!=-1)
    {
        printf("\n===== Top Eligible Student =====\n"); 
        printf("USN: %s\n", s[top_idx].USN); 
        printf("Name: %s\n", s[top_idx].name); 
        printf("Average: %.2f\n", s[top_idx].average); 
        printf("Attendance: %.2f%%\n", s[top_idx].attendance); 
    }
    return 0; 
}