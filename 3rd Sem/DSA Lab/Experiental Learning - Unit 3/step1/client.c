#include <stdio.h>
#include <stdlib.h>
#include "function.h"

// --- Helper Functions for mymap ---

// Sum of digits: O(log10(x)) time, O(1) space
int sum_digits(int x)
{
    int s = 0;
    x = abs(x);
    while (x > 0)
    {
        s += x % 10;
        x /= 10;
    }
    return s;
}

// Reverse digits: O(log10(x)) time, O(1) space
int reverse_num(int x)
{
    int rev = 0;
    int sign = (x < 0) ? -1 : 1;
    x = abs(x);
    while (x > 0)
    {
        rev = rev * 10 + (x % 10);
        x /= 10;
    }
    return rev * sign;
}

// --- Predicates for myfilter ---

// Checks if number is odd: O(1) time, O(1) space
int is_odd(int x)
{
    return (abs(x) % 2) != 0;
}

// Primality check: O(sqrt(x)) time, O(1) space
int is_prime(int x)
{
    if (x <= 1) return 0;
    if (x == 2 || x == 3) return 1;
    if (x % 2 == 0 || x % 3 == 0) return 0;
    for (int i = 5; i * i <= x; i += 6)
    {
        if (x % i == 0 || x % (i + 2) == 0) return 0;
    }
    return 1;
}

// --- Binary Operators for myreduce ---

int add(int acc, int x) { return acc + x; }
int mul(int acc, int x) { return acc * x; }

// --- Utility Display ---

void disp(int a[], int n)
{
    for (int i = 0; i < n; ++i)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main()
{
    int a[] = {12, 35, 7, 24, 11, 4};
    int n = sizeof(a) / sizeof(a[0]);
    int b[n];
    int m = 0;

    printf("Original array:\n");
    disp(a, n);

    // 1. mymap demos
    mymap(a, b, n, sum_digits);
    printf("\n1a. mymap (sum of digits):\n");
    disp(b, n);

    mymap(a, b, n, reverse_num);
    printf("1b. mymap (reverse number):\n");
    disp(b, n);

    // 3. myfilter demos
    myfilter(a, n, b, &m, is_odd);
    printf("\n3a. myfilter (odd numbers):\n");
    disp(b, m);

    myfilter(a, n, b, &m, is_prime);
    printf("3b. myfilter (prime numbers):\n");
    disp(b, m);

    // 5. myreduce demos
    int total_sum = myreduce(a, n, 0, add);
    printf("\n5a. myreduce (sum): %d\n", total_sum);

    int total_prod = myreduce(a, n, 1, mul);
    printf("5b. myreduce (product): %d\n", total_prod);

    return 0;
}