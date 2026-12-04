//Employee Salary Increment System
#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    int experience;
    float salary;
};

int main() {
    struct Employee e[100];
    int n;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d %s %d %f",
              &e[i].empId,
              e[i].name,
              &e[i].experience,
              &e[i].salary);
    }

    for(int i = 0; i < n; i++) {
        if(e[i].salary < 60000 && e[i].experience > 5) {
            e[i].salary = e[i].salary * 1.12;
        }
    }

    for(int i = 0; i < n; i++) {
        printf("%d %s %d %.2f\n",
               e[i].empId,
               e[i].name,
               e[i].experience,
               e[i].salary);
    }

    return 0;
}
