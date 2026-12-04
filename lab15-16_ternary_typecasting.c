/* Lab 15-16: Ternary operator (max of three) and type casting */
#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    printf("\n--- Type Casting ---\n");
    int x = 7, y = 2;
    printf("Without cast : %d / %d = %d\n", x, y, x / y);
    printf("With cast    : (float)%d / %d = %.2f\n", x, y, (float)x / y);

    float f = 65.75f;
    int i = (int)f;
    char ch = (char)65;
    int fromChar = (int)'A';
    printf("float %.2f -> int %d\n", f, i);
    printf("int 65 -> char %c\n", ch);
    printf("char 'A' -> int %d\n", fromChar);
    return 0;
}
