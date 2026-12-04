//Average Marks of Student
#include<stdio.h>
struct Student {
    char name[50];
    int marks[3];
};

void input(struct Student *s1) {
    scanf("%49s", s1->name);

    for (int i = 0; i < 3; i++) {
        scanf("%d", &s1->marks[i]);
    }
}

float average(struct Student *s) {
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        sum += s->marks[i];
    }

    return sum / 3.0;
}
int main()
{
    struct Student student;
    
    struct Student *s = &student;

    input(&s);

    printf("%.2f", average(&s));

    return 0;
}
