/* Lab 13-14: Arithmetic, relational, logical, assignment, increment/decrement, bitwise */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n", a, b, a + b, a, b, a - b, a, b, a * b);
    if (b != 0) printf("%d / %d = %d, %d %% %d = %d\n", a, b, a / b, a, b, a % b);
    else printf("Division by zero not allowed\n");

    printf("\n--- Relational ---\n");
    printf("a==b:%d  a!=b:%d  a>b:%d  a<b:%d  a>=b:%d  a<=b:%d\n", a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a>0 && b>0):%d  (a>0 || b>0):%d  !(a>0):%d\n", a > 0 && b > 0, a > 0 || b > 0, !(a > 0));

    printf("\n--- Assignment ---\n");
    int c = a;
    c += b; printf("c += b -> %d\n", c);
    c -= b; printf("c -= b -> %d\n", c);
    c *= 2; printf("c *= 2 -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = a, y = b;
    printf("x++ = %d, ++x = %d, y-- = %d, --y = %d\n", x++, ++x, y--, --y);

    printf("\n--- Bitwise ---\n");
    printf("a&b = %d\na|b = %d\na^b = %d\n~a = %d\na<<1 = %d\na>>1 = %d\n", a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}
