//Recursive Series Sum using Functions
#include <stdio.h>

int power(int x, int p) {
    if (p == 0)
        return 1;

    return x * power(x, p - 1);
}

int factorial(int x) {
    if (x <= 1)
        return 1;

    return x * factorial(x - 1);
}

double seriesSum(int x, int n) {
    if (n == 0)
        return 0.0;

    return (double)power(x, n) / factorial(n) + seriesSum(x, n - 1);
}

int main() {
    int x, n;

    scanf("%d %d", &x, &n);

    printf("%.2lf", seriesSum(x, n));

    return 0;
}
