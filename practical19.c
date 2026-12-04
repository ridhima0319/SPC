//Employee Highest Salary
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    double salary;
};

struct Employee findMax(struct Employee emp[], int n) {
    int max = 0;

    for (int i = 1; i < n; i++) {
        if (emp[i].salary > emp[max].salary) {
            max = i;
        }
    }

    return emp[max];
}

int main() {
    int n;
    scanf("%d", &n);

    struct Employee emp[n];

    for (int i = 0; i < n; i++) {
        scanf("%d %49s %lf", &emp[i].id, emp[i].name, &emp[i].salary);
    }

    struct Employee result = findMax(emp, n);

    printf("%d %s %.0lf", result.id, result.name, result.salary);

    return 0;
}
