#include <stdio.h>

int main() {
    int rows, cols, i, j, d;
    int mat[50][50];

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Diagonal traversal:\n");
    for (d = 0; d < rows + cols - 1; d++) {
        for (i = 0; i < rows; i++) {
            j = d - i;
            if (j >= 0 && j < cols) {
                printf("%d ", mat[i][j]);
            }
        }
    }
    printf("\n");

    return 0;
}
