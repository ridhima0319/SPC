/* Lab 21-22: Sum of first n natural numbers using while loop */
#include <stdio.h>

int main(void)
{
    int n, i = 1;
    long sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %ld\n", n, sum);
    printf("Check using formula n(n+1)/2 = %ld\n", (long)n * (n + 1) / 2);
    return 0;
}
