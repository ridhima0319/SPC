//Name Vowel Counter
#include <stdio.h>
struct Player {
    int jno;
    char pname[51];
    char tname[101];
};
void readData(struct Player p[], int n){
    for(int i = 0; i < n; i++) {
        scanf("%d %s %s", &p[i].jno, p[i].pname, p[i].tname);
    }
}
void printData(struct Player p[], int n){
    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; p[i].pname[j] != '\0'; j++) {
            char ch = p[i].pname[j];

            if(ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u' ||
               ch == 'A' || ch == 'E' || ch == 'I' ||
               ch == 'O' || ch == 'U') {
                count++;
            }
        }

        printf("%s %d\n", p[i].pname, count);
    }
}
int main() {
    int n;
    struct Player p[1000];

    scanf("%d", &n);

    readData(p, n);
    printData(p, n);

    return 0;
}
