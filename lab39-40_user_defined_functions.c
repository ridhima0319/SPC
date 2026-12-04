/* Lab 39-40: User-defined functions: (a) factorial, (b) prime check, (c) swap two numbers */
#include <stdio.h>

unsigned long long factorial(int n);   /* function prototypes */
int isPrime(int n);
void swap(int *a, int *b);

int main(void)
{
    int n, x, y;
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("%d! = %llu\n", n, factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before: x=%d y=%d\n", x, y);
    swap(&x, &y);
    printf("After : x=%d y=%d\n", x, y);
    return 0;
}

unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int t = *a; *a = *b; *b = t;
}
