//Details of Multiple Students
#include<stdio.h>

struct Student {
    char name[50];
    int marks[3];
};

void displayAverage(struct Student s[], int n) {
    int i, j, sum;
    float avg;

    for(i = 0; i < n; i++) {
        sum = 0;

        for(j = 0; j < 3; j++) {
            sum += s[i].marks[j];
        }

        avg = sum / 3.0;

        printf("%s %.2f\n", s[i].name, avg);
    }
}
/* add tail for c if necessary*/
int main()
{
    struct Student s[100];
    int n, i, j;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%s", s[i].name);

        for(j = 0; j < 3; j++)
        {
            scanf("%d", &s[i].marks[j]);
        }
    }

    displayAverage(s, n);

    return 0;
}
