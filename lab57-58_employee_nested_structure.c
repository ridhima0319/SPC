/* Lab 57-58: Information of five employees using array of structure and nested structure */
#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Employee {
    int id;
    char name[30];
    float salary;
    struct Date joining;               /* structure within structure */
};

int main(void)
{
    struct Employee emp[5];
    for (int i = 0; i < 5; i++) {
        printf("\nEmployee %d\n ID: ", i + 1);
        scanf("%d", &emp[i].id);
        printf(" Name: ");
        scanf(" %29[^\n]", emp[i].name);
        printf(" Salary: ");
        scanf("%f", &emp[i].salary);
        printf(" Joining date (dd mm yyyy): ");
        scanf("%d %d %d", &emp[i].joining.day, &emp[i].joining.month, &emp[i].joining.year);
    }
    printf("\n%-5s %-20s %-10s %-12s\n", "ID", "Name", "Salary", "Joined");
    for (int i = 0; i < 5; i++)
        printf("%-5d %-20s %-10.2f %02d/%02d/%d\n", emp[i].id, emp[i].name, emp[i].salary,
               emp[i].joining.day, emp[i].joining.month, emp[i].joining.year);
    return 0;
}
