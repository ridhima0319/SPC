/* Lab 37-38: Display prime numbers between intervals using a function */
#include <stdio.h>

int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void printPrimes(int low, int high)
{
    printf("Prime numbers between %d and %d: ", low, high);
    for (int i = low; i <= high; i++)
        if (isPrime(i)) printf("%d ", i);
    printf("\n");
}

int main(void)
{
    int low, high;
    printf("Enter lower and upper limits: ");
    scanf("%d %d", &low, &high);
    printPrimes(low, high);
    return 0;
}
