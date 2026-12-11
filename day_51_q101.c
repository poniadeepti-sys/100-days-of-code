#include <stdio.h>

int main() {
    int n, target, i;
    int arr[100];
    int first = -1, last = -1;

    printf("Enter size of sorted array: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter target: ");
    scanf("%d", &target);

    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            if (first == -1) first = i;
            last = i;
        }
    }

    printf("First and Last occurrence: %d, %d\n", first, last);

    return 0;
}
