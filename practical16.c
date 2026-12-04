//Student Details
#include <stdio.h>
struct Student {
    int rollNumber;
    char name[50];
    float marks;
};
void input(struct Student *s)
{
   scanf("%d %s %f", &s->rollNumber, s->name, &s->marks); 
}

void display(struct Student *s)
{
printf("%d %s %.1f", s->rollNumber, s->name, s->marks);
}

int main()
{
    struct Student s;

    input(&s);

    display(&s);

    return 0;
}
