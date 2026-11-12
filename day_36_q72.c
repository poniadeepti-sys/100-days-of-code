#include <stdio.h>

int main() {
    int rows, cols, i, j, sum = 0;
    int mat[50][50];

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
            sum += mat[i][j];
        }
    }

    printf("Sum of all matrix elements = %d\n", sum);

    return 0;
}
