/* Lab 49-50: Transpose of a matrix */
#include <stdio.h>

int main(void)
{
    int r, c, A[10][10], T[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);

    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) T[j][i] = A[i][j];

    printf("Transpose:\n");
    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++) printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}
