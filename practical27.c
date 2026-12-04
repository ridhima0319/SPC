//Students scoring higher than Babita
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int marks[5];
};
void input(struct Student s[], int n){
      for(int i = 0; i < n; i++) {
        scanf("%s", s[i].name);

        for(int j = 0; j < 5; j++) {
            scanf("%d", &s[i].marks[j]);
        }
    }
}

void displayAboveBabita(struct Student s[], int n){
     float babitaAvg = 0;

    for(int i = 0; i < n; i++) {
        if(strcmp(s[i].name, "Babita") == 0) {
            for(int j = 0; j < 5; j++) {
                babitaAvg += s[i].marks[j];
            }
            babitaAvg /= 5;
            break;
        }
}
       for(int i = 0; i < n; i++) {
        float avg = 0;

        for(int j = 0; j < 5; j++) {
            avg += s[i].marks[j];
        }

        avg /= 5;

        if(avg > babitaAvg) {
            printf("%s %.2f\n", s[i].name, avg);
        }
    }
}
int main()
{
    struct Student s[100];
    int n;

    scanf("%d", &n);

    input(s, n);

    displayAboveBabita(s, n);

    return 0;
}



