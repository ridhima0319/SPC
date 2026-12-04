/* Lab 27-28: Generate Fibonacci series */
#include <stdio.h>

int main(void)
{
    int n;
    long a = 0, b = 1, next;
    printf("How many terms? ");
    scanf("%d", &n);
    printf("Fibonacci series: ");
    for (int i = 1; i <= n; i++) {
        printf("%ld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
