//Clockwise Spiral Number Matrix
#include <stdio.h>

int main() {
    int n, a[20][20];
    int top = 0, bottom, left = 0, right;
    int num = 1;

    scanf("%d", &n);

    bottom = n - 1;
    right = n - 1;

    while (top <= bottom && left <= right) {

        for (int i = left; i <= right; i++)
            a[top][i] = num++;
        top++;
        for (int i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;

        if (top <= bottom) {
            for (int i = right; i >= left; i--)
                a[bottom][i] = num++;
            bottom--;
        }

        if (left <= right) {
            for (int i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", a[i][j]);

            if (j < n - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
