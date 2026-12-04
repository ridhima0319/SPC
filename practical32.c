//Recursive Special Number Checker
#include <stdio.h>
int factorial(int n) {
    if(n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}
int specialSum(int n) {
    if(n == 0) {
        return 0;
    }

    return factorial(n % 10) + specialSum(n / 10);
}
void checkSpecial(int n) {
    if(specialSum(n) == n) {
        printf("Special Number\n");
    }
    else {
        printf("Not a Special Number\n");
    }
}
int main() {
    int T, n;
    scanf("%d", &T);
    while(T--){
        scanf("%d", &n);
        checkSpecial(n);
    }
    return 0;
}
