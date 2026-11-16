#include <stdio.h>

int main() {
    int n, i, j, isSym = 1;
    int mat[50][50];

    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (mat[i][j] != mat[j][i]) {
                isSym = 0;
                break;
            }
        }
    }

    if (isSym) {
        printf("Matrix is Symmetric\n");
    } else {
        printf("Matrix is not Symmetric\n");
    }

    return 0;
}
