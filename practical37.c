//Factorial of Fibonacci Sum using Recursion
#include <stdio.h>

int fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int factorial(int n) {
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int factorialFibonacciSum(int n) {
    if (n == 1)
        return factorial(fibonacci(0));

    return factorial(fibonacci(n - 1)) + factorialFibonacciSum(n - 1);
}

int main() {
    int n;
    scanf("%d", &n);

    printf("%d", factorialFibonacciSum(n));

    return 0;
}
