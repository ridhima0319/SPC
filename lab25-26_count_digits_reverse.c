/* Lab 25-26: Count digits in a number and print its reverse */
#include <stdio.h>

int main(void)
{
    long n, temp, rev = 0;
    int count = 0;
    printf("Enter a number: ");
    scanf("%ld", &n);
    temp = n < 0 ? -n : n;
    if (temp == 0) count = 1;
    while (temp != 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
        count++;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse = %s%ld\n", n < 0 ? "-" : "", rev);
    return 0;
}
