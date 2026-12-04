/* Lab 11-12: Data types and modifiers, sizeof(), sample arithmetic */
#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    printf("%-22s %-6s\n", "Data Type", "Bytes");
    printf("%-22s %zu\n", "char", sizeof(char));
    printf("%-22s %zu\n", "unsigned char", sizeof(unsigned char));
    printf("%-22s %zu\n", "short int", sizeof(short int));
    printf("%-22s %zu\n", "unsigned short int", sizeof(unsigned short int));
    printf("%-22s %zu\n", "int", sizeof(int));
    printf("%-22s %zu\n", "unsigned int", sizeof(unsigned int));
    printf("%-22s %zu\n", "long int", sizeof(long int));
    printf("%-22s %zu\n", "long long int", sizeof(long long int));
    printf("%-22s %zu\n", "float", sizeof(float));
    printf("%-22s %zu\n", "double", sizeof(double));
    printf("%-22s %zu\n", "long double", sizeof(long double));

    printf("\nint range: %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int max: %u\n", UINT_MAX);
    printf("float max: %e\n", FLT_MAX);

    long a = 1000000L, b = 2500L;
    printf("\nArithmetic: %ld + %ld = %ld, %ld * %ld = %ld\n", a, b, a + b, a, b, a * b);
    return 0;
}
