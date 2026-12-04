//Hollow Diamond Using Numbers
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int size = 2 * n - 1;

    for (int i = 0; i < size; i++) {

        int row = (i < n) ? i : size - 1 - i;
        int left = n - 1 - row;
        int right = n - 1 + row;

        for (int j = 0; j < size; j++) {

            if (j == left || j == right)
                printf("%d", row + 1);
            else
                printf("0");
        }

        printf("\n");
    }

    return 0;
}
