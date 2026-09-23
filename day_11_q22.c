#include <stdio.h>

int main() {
    float cp, sp, diff, percent;
    printf("Enter Cost Price and Selling Price: ");
    scanf("%f %f", &cp, &sp);

    if (sp > cp) {
        diff = sp - cp;
        percent = (diff / cp) * 100.0;
        printf("Profit = %.2f, Profit Percentage = %.2f%%\n", diff, percent);
    } else if (cp > sp) {
        diff = cp - sp;
        percent = (diff / cp) * 100.0;
        printf("Loss = %.2f, Loss Percentage = %.2f%%\n", diff, percent);
    } else {
        printf("No Profit, No Loss.\n");
    }

    return 0;
}
