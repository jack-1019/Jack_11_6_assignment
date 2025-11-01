#include <stdlib.h>
#include <stdio.h>

int main() {
    double principal, rate, interest;
    int days;

    printf("Enter loan principal (-1 to end): ");
    scanf_s("%lf", &principal);

    while (1) {
        if (principal == -1)
            break;
        printf("Enter interest rate: ");
        scanf_s("%lf", &rate);

        printf("Enter term of the loan in days: ");
        scanf_s("%d", &days);

        interest = (principal * rate * days) / 365;

        printf("The interest charge is $%.2f\n\n", interest);
        printf("Enter loan principal (-1 to end): ");
        scanf_s("%lf", &principal);
    }

    system("pause");
    return 0;
}
