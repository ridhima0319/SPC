//Macros and preprocessor directives, effect of comments
#include <stdio.h>
#define PI 3.14159                    
#define COLLEGE "Chitkara University"  
#define SQUARE(x) ((x) * (x))          
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    float r = 5.0f;
    printf("College : %s\n", COLLEGE);
    printf("PI      : %.5f\n", PI);
    printf("Area of circle (r=%.1f) = %.2f\n", r, PI * SQUARE(r));
    printf("Max(10, 20) = %d\n", MAX(10, 20));
    printf("Comments do not appear in the output.\n");
    return 0;
}
