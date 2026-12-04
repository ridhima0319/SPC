/* Lab 35-36: (a) first 10 Fibonacci numbers, (b) sum of even numbers till N,
   (c) use of break / continue / goto in a loop */
#include <stdio.h>

int main(void)
{
    int n;
    long a = 0, b = 1, next, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 0; i < 10; i++) {
        printf("%ld ", a);
        next = a + b; a = b; b = next;
    }

    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) continue;       /* skip odd numbers */
        sum += i;
    }
    printf("    Sum of even numbers till %d = %ld\n", n, sum);

    printf("(c) break demo (stop at 5): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) break;
        printf("%d ", i);
    }

    printf("\n    goto demo: ");
    int k = 1;
loop:
    if (k <= 5) {
        printf("%d ", k);
        k++;
        goto loop;
    }
    printf("\n");
    return 0;
}
