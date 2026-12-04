/* Lab 23-24: Armstrong number check using for loop */
#include <stdio.h>
#include <math.h>

int main(void)
{
    int n, original, digits = 0, rem;
    long sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;

    for (int t = n; t != 0; t /= 10) digits++;            /* count digits */
    for (int t = n; t != 0; t /= 10) {
        rem = t % 10;
        sum += (long)round(pow(rem, digits));
    }
    if (sum == original) printf("%d is an Armstrong number\n", original);
    else                 printf("%d is NOT an Armstrong number\n", original);
    return 0;
}
