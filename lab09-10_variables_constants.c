/* Lab 9-10: Variables of different types, constants, naming conventions, scope */
#include <stdio.h>
#define MAX_MARKS 100            /* symbolic constant */

int globalVar = 50;              /* global scope */

int main(void)
{
    int age = 18;
    float height = 5.9f;
    double pi = 3.14159265359;
    char grade = 'A';
    const int DAYS = 7;          /* const keyword */
    int student_count = 60;      /* snake_case naming convention */
    int studentRollNo = 101;     /* camelCase naming convention */

    printf("int      age    = %d\n", age);
    printf("float    height = %.1f\n", height);
    printf("double   pi     = %.10f\n", pi);
    printf("char     grade  = %c\n", grade);
    printf("const    DAYS   = %d\n", DAYS);
    printf("#define  MAX    = %d\n", MAX_MARKS);
    printf("student_count = %d, studentRollNo = %d\n", student_count, studentRollNo);

    printf("\nScope demo:\n");
    printf("globalVar = %d\n", globalVar);
    {
        int age = 99;            /* inner block variable hides outer 'age' */
        printf("Inner age = %d\n", age);
    }
    printf("Outer age = %d\n", age);
    return 0;
}
