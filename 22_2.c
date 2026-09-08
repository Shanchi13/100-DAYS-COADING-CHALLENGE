//Q44: Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + … up to n terms.

#include <stdio.h>
int main()
{
    int n, i, num = 3, den = 4;
    float sum = 1.0;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if(n == 1)
    {
        printf("Sum of the series up to %d terms: %.1f\n", n, sum);
        return 0; 
    }
    for(i = 2; i <= n ; i++)
    {
        sum += (float)num/den;
        num += 2;
        den += 2;
    }

    printf("Sum of the series up to %d terms: %.1f\n", n, sum);
    return 0;
}