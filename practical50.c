//Variables of different types, constants, naming conventions
#include <stdio.h>
#define MAX_MARKS 100            /* symbolic constant */

int globalVar = 50;          

int main(void)
{
    int age = 18;
    float height = 5.9f;
    double pi = 3.14159265359;
    char grade = 'A';
    const int DAYS = 7;         
    int student_count = 60;      
    int studentRollNo = 101;     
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
        int age = 99;           
        printf("Inner age = %d\n", age);
    }
    printf("Outer age = %d\n", age);
    return 0;
}
