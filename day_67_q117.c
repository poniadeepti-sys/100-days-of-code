#include <stdio.h>

int main() {
    int m, n, i = 0, j = 0, k = 0;
    int a[100], b[100], merged[200];

    printf("Enter size of first sorted array: ");
    scanf("%d", &m);
    printf("Enter elements:\n");
    for (i = 0; i < m; i++) scanf("%d", &a[i]);

    printf("Enter size of second sorted array: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (j = 0; j < n; j++) scanf("%d", &b[j]);

    i = 0; j = 0; k = 0;
    while (i < m && j < n) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }
    while (i < m) merged[k++] = a[i++];
    while (j < n) merged[k++] = b[j++];

    printf("Merged sorted array:\n");
    for (i = 0; i < m + n; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}
