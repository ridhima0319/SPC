/* Lab 51-52: Structure for student details; array of structures */
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main(void)
{
    int n;
    struct Student s[50];
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n Roll no: ", i + 1);
        scanf("%d", &s[i].roll);
        printf(" Name: ");
        scanf(" %49[^\n]", s[i].name);
        printf(" Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\n%-6s %-20s %-6s\n", "Roll", "Name", "Marks");
    for (int i = 0; i < n; i++)
        printf("%-6d %-20s %-6.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
