#include <stdio.h>

int main() {
    int n, i, j;
    int arr[100], res[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        int prod = 1;
        for (j = 0; j < n; j++) {
            if (i != j) {
                prod *= arr[j];
            }
        }
        res[i] = prod;
    }

    printf("Product except self:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", res[i]);
    }
    printf("\n");

    return 0;
}
