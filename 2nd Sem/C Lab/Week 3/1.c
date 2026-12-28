#include <stdio.h>
int main()
{
    int roll_no;
    float tuition_fee, percentage, scholarship_percent, scholarship_amt, final_fee; 
    printf("Enter student roll no.: "); scanf("%d", &roll_no); 
    printf("Enter total tuition fee: "); scanf("%f", &tuition_fee); 
    printf("Enter percentage obtained in the first semester: "); scanf("%f", &percentage); 

    switch ((int)percentage/10)
    {
        case 10: 
        case 9: 
            scholarship_percent = 100; 
            break; 
        case 8: 
            scholarship_percent = 75; 
            break; 
        case 7: 
            scholarship_percent = 50; 
            break; 
        case 6: 
            scholarship_percent = 25; 
            break; 
        default: 
            scholarship_percent = 0; 
            break; 
    }
    scholarship_amt = (scholarship_percent/100)*tuition_fee; 
    final_fee = tuition_fee - scholarship_amt; 
    
    printf("\n--Scholarship Details --\n"); 
    printf("Student Roll No.: %d\n", roll_no); 
    printf("Scholarship Percentage: %.0f%%\n", scholarship_percent); 
    printf("Scholarship Amount: %.2f\n", scholarship_amt); 
    printf("Final Fee to be Paid: %.2f\n", final_fee); 
    return 0; 
}

            