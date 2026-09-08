//Q43: Write a program to check if a number is a strong number.

#include <stdio.h>
int main()
{
    int a, org, fac, re, i, sum = 0;
    printf("Enter a positive integer: ");

    scanf("%d", &a);
    org = a;
    while (a != 0)
    {
        re = a % 10;
        fac = 1;
        for (i = 1; i <= re; i++)
        {
            fac *= i;
        }
        sum += fac;
        a /=10;

    }
    if (sum == org)
    {
        printf("%d is a strong number.\n", org);
    }
    else
    {
        printf("%d is not a strong number.\n", org);
    }
    return 0;
}