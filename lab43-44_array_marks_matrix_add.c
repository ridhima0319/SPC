/* Lab 43-44: Marks in an array: total, average, highest, lowest. Plus 2D array matrix addition */
#include <stdio.h>

int main(void)
{
    int n, marks[50];
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (int i = 0; i < n; i++) scanf("%d", &marks[i]);

    int total = 0, max = marks[0], min = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total=%d Average=%.2f Highest=%d Lowest=%d\n", total, (float)total / n, max, min);

    int r, c, A[10][10], B[10][10], S[10][10];
    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix A:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &B[i][j]);

    printf("A + B =\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) { S[i][j] = A[i][j] + B[i][j]; printf("%4d", S[i][j]); }
        printf("\n");
    }
    return 0;
}
