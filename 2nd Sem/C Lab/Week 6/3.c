#include <stdio.h>

float averageStock(int*, int);
int main()
{
    int n; 
    printf("Enter number of books: "); if(scanf("%d", &n)!=1||n<=0) return 1; //the first checks for the number of inputs, the second checks for the input itself. 
    int stock[n];
    printf("Enter stock of %d books: ", n); 

    for (int i = 0; i<n; i++)
    {
        scanf("%d", &stock[i]); 
    }

    float avg = averageStock(stock, n);
    printf("Average stock of books: %.2f", avg); 
}

float averageStock(int *stock, int n)
{
    int sum = 0; 
    for (int i = 0; i<n; i++)
    {
        sum+=*stock; 
        stock++; 
    }
    return (float)sum/n; 
}
