//Student Record Management 
#include <stdio.h>
struct Student {
    int rollno;
    char name[51];
    char course[21];
};
void storeData(struct Student s[], int n) {
    for(int i = 0; i < n; i++) {
        scanf("%d", &s[i].rollno);
        scanf("%s", s[i].name);
        scanf("%s", s[i].course);

        for(int j = 0; s[i].name[j] != '\0'; j++) {
            if(s[i].name[j] >= 'a' && s[i].name[j] <= 'z') {
                s[i].name[j] -= 32;
            }
        }

        for(int j = 0; s[i].course[j] != '\0'; j++) {
            if(s[i].course[j] >= 'a' && s[i].course[j] <= 'z') {
                s[i].course[j] -= 32;
            }
        }
    }
}
void printData(struct Student s[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d %s %s\n", s[i].rollno, s[i].name, s[i].course);
    }
}
int main() {
    struct Student s[3];

    storeData(s, 3);
    printData(s, 3);

    return 0;
}
