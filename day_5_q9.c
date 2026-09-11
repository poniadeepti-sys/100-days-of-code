#include <stdio.h>

int main() {
    float principal, rate, time, si, ci, amount;
    int i;

    printf("Enter principal, rate (%%), and time (years): ");
    scanf("%f %f %f", &principal, &rate, &time);

    // Simple Interest
    si = (principal * rate * time) / 100.0;

    // Compound Interest (using simple loop for integer years)
    amount = principal;
    for (i = 1; i <= (int)time; i++) {
        amount = amount * (1.0 + rate / 100.0);
    }
    ci = amount - principal;

    printf("Simple Interest = %.2f\n", si);
    printf("Compound Interest = %.2f\n", ci);

    return 0;
}
