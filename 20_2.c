//Q40: Write a program to find the 1’s complement of a binary number and print it.

#include <stdio.h>
int main()
{
    int n, i;
    char a[100];
    printf("Enter the number of bits in the binary number: ");
    scanf("%d", &n);
    printf("Enter the binary number: ");
    for(i = 0; i < n; i++)
    {
        scanf(" %c", &a[i]);
    }
    printf("1's complement of the binary number is: ");
    for(i = 0; i < n; i++)
    {
        if(a[i] == '0')
            printf("1");
        else
            printf("0");
    }
    printf("\n");
    return 0;
}