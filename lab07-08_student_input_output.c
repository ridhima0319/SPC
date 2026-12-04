/* Lab 7-8: Take name, age and marks in three subjects; print in formatted way */
#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total;

    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    total = m1 + m2 + m3;

    printf("\n========== STUDENT DETAILS ==========\n");
    printf("%-15s: %s\n", "Name", name);
    printf("%-15s: %d years\n", "Age", age);
    printf("%-15s: %6.2f\n", "Subject 1", m1);
    printf("%-15s: %6.2f\n", "Subject 2", m2);
    printf("%-15s: %6.2f\n", "Subject 3", m3);
    printf("%-15s: %6.2f\n", "Total", total);
    printf("%-15s: %6.2f\n", "Average", total / 3);
    printf("=====================================\n");
    return 0;
}
