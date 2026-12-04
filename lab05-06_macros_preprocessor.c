/* Lab 5-6: Macros and preprocessor directives, effect of comments */
#include <stdio.h>
#define PI 3.14159                      /* constant macro */
#define COLLEGE "Chitkara University"   /* string macro */
#define SQUARE(x) ((x) * (x))           /* function-like macro */
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    float r = 5.0f;
    printf("College : %s\n", COLLEGE);
    printf("PI      : %.5f\n", PI);
    printf("Area of circle (r=%.1f) = %.2f\n", r, PI * SQUARE(r));
    printf("Max(10, 20) = %d\n", MAX(10, 20));

    /* Comments are removed by the preprocessor, so they have no effect on output.
    printf("This line is commented out and will NOT run\n");
    */
    // printf("This is also ignored\n");
    printf("Comments do not appear in the output.\n");
    return 0;
}
