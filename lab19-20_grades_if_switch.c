/* Lab 19-20: Grades using if-else ladder + switch-case for remarks */
#include <stdio.h>

int main(void)
{
    int marks;
    char grade;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) { printf("Invalid marks!\n"); return 0; }

    if (marks >= 90)      grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 50) grade = 'E';
    else                  grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Remark: Outstanding\n"); break;
        case 'B': printf("Remark: Excellent\n");   break;
        case 'C': printf("Remark: Good\n");        break;
        case 'D': printf("Remark: Satisfactory\n");break;
        case 'E': printf("Remark: Pass\n");        break;
        default:  printf("Remark: Fail - work harder\n");
    }
    return 0;
}
