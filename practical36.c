//Automorphic Number using Recursion
#include <stdio.h>

int countDigits(int n) {
    if (n == 0)
        return 0;

    return 1 + countDigits(n / 10);
}

int power(int base, int exp) {
    if (exp == 0)
        return 1;

    return base * power(base, exp - 1);
}

int isAutomorphic(int n) {
    int square = n * n;
    int digits = countDigits(n);

    if (square % power(10, digits) == n)
        return 1;

    return 0;
}

int main() {
    int n;
    scanf("%d", &n);

    if (isAutomorphic(n))
        printf("Automorphic Number");
    else
        printf("Not Automorphic Number");

    return 0;
}
