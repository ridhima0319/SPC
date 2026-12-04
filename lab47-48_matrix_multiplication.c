/* Lab 47-48: Multiply two matrices using 2D arrays */
#include <stdio.h>

int main(void)
{
    int r1, c1, r2, c2, A[10][10], B[10][10], P[10][10] = {0};
    printf("Enter rows and columns of A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of B: ");
    scanf("%d %d", &r2, &c2);
    if (c1 != r2) {
        printf("Multiplication not possible (columns of A must equal rows of B)\n");
        return 0;
    }
    printf("Enter matrix A:\n");
    for (int i = 0; i < r1; i++) for (int j = 0; j < c1; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (int i = 0; i < r2; i++) for (int j = 0; j < c2; j++) scanf("%d", &B[i][j]);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                P[i][j] += A[i][k] * B[k][j];

    printf("A x B =\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) printf("%5d", P[i][j]);
        printf("\n");
    }
    return 0;
}
