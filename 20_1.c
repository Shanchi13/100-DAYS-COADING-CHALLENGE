//Q39: Write a program to find the product of odd digits of a number.

#include <stdio.h>
int main()
{
    int n, product =1 ,remainder;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    for(int i = n; i > 0; i /= 10)
    {
        remainder = i % 10;
        if(remainder % 2 != 0) 
        {
            product *= remainder; 
        }
    }
    printf("Product of odd digits: %d\n", product);
    return 0;
}