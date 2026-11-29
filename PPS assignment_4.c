#include <stdio.h>

#define MAX 10

void readMatrix(int m[MAX][MAX], int r, int c, char name)
{
    printf("Enter elements of matrix %c (%d x %d):\n", name, r, c);
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &m[i][j]);
}

void printMatrix(int m[MAX][MAX], int r, int c)
{
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}

int main(void)
{
    int A[MAX][MAX], B[MAX][MAX], sum[MAX][MAX];
    int rows, cols;

    printf("Enter number of rows and columns (max %d): ", MAX);
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > MAX || cols < 1 || cols > MAX) {
        printf("Invalid dimensions.\n");
        return 1;
    }

    readMatrix(A, rows, cols, 'A');
    readMatrix(B, rows, cols, 'B');

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            sum[i][j] = A[i][j] + B[i][j];

    printf("\nMatrix A:\n");
    printMatrix(A, rows, cols);
    printf("\nMatrix B:\n");
    printMatrix(B, rows, cols);
    printf("\nSum (A + B):\n");
    printMatrix(sum, rows, cols);

    return 0;
}