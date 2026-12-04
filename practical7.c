//How many numbers are equal to its reverse
#include <stdio.h>

int main() {
    int a, b, count = 0;

    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        int temp = i, reverse = 0;

        while (temp > 0) {
            int digit = temp % 10;
            reverse = reverse * 10 + digit;
            temp /= 10;
        }

        if (reverse == i) {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}
