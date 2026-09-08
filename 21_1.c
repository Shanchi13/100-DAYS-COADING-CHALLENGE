//Q41: Write a program to swap the first and last digit of a number.

#include <stdio.h>
#include <math.h>
int main()
{
    int a, b, fa, la, dig, org, div, mid;
    
    printf("Enter a number: ");
    scanf("%d", &a);
    org = a;
    la = a % 10;
    while (a >= 10)
    {
        a /= 10;
    }
    fa = a;
    dig = (int)log10(org);
    div = pow(10, dig);
    mid = (org % div)/10;
    b = la * div + mid * 10 + fa;
    printf("Number after swapping first and last digit: %d\n", b);
    return 0;
    
}