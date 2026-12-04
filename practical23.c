//Result Processing Sysytem
#include<stdio.h>
struct Student {
    char name[51];
    int marks;
};

struct Student readData() {
    struct Student s;

    scanf("%50s %d", s.name, &s.marks);

    return s;
}

void result(struct Student s) {
    if (s.marks >= 40) {
        printf("PASS\n");
    }
    else {
        printf("FAIL\n");
    }
}
int main() {
    int n;
    scanf("%d", &n);
    while(n--){
        struct Student currentStudent = readData();
        result(currentStudent);
    }
    
    return 0;
}
