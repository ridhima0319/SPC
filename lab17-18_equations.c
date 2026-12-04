/* Lab 17-18: Evaluate equations
   (i)   V = u + a*t
   (ii)  S = u*t + (1/2)*a*t^2
   (iii) T = 2*a + sqrt(b) + 9*c     (as written in the handout)
   (iv)  H = sqrt(b^2 + p^2)
   Compile with:  gcc file.c -o out -lm   */
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, V, S;
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = %.2f\n", V);
    printf("(ii) S = %.2f\n", S);

    double A, B, C, T;
    printf("Enter a, b, c (b must be >= 0): ");
    scanf("%lf %lf %lf", &A, &B, &C);
    T = 2 * A + sqrt(B) + 9 * C;
    printf("(iii) T = %.2f\n", T);

    double b2, p, H;
    printf("Enter b, p: ");
    scanf("%lf %lf", &b2, &p);
    H = sqrt(b2 * b2 + p * p);
    printf("(iv) H = %.2f\n", H);
    return 0;
}
