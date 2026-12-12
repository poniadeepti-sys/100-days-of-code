#include <stdio.h>

int main() {
    int n, x, i, ceilIdx = -1;
    int arr[100];

    printf("Enter size of sorted array: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter x: ");
    scanf("%d", &x);

    // Smallest element >= x
    for (i = 0; i < n; i++) {
        if (arr[i] >= x) {
            ceilIdx = i;
            break;
        }
    }

    if (ceilIdx != -1) {
        printf("Ceil of %d is %d at index %d\n", x, arr[ceilIdx], ceilIdx);
    } else {
        printf("Ceil does not exist (-1)\n");
    }

    return 0;
}
