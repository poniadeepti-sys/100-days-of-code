#include <stdio.h>

int main() {
    // Mock simulation of calculating average of numbers read from console stream
    int n, i, num, sum = 0;
    float avg;

    printf("How many numbers in stream? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &num);
        sum += num;
    }

    if (n > 0) {
        avg = (float)sum / n;
        printf("[Mock Stream] Average = %.2f\n", avg);
    } else {
        printf("[Mock Stream] No numbers entered.\n");
    }

    return 0;
}
