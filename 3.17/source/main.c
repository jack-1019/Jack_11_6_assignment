#include <stdlib.h>
#include <stdio.h>

int main() {
    int countNumber;
    double beginningBalance, totalCharges, totalCredits, creditLimit, newBalance;
    printf("Enter account number (-1 to end): ");
    scanf_s("%d", &countNumber);

    while (1) {
        if (countNumber == -1)
            break;
        printf("Enter beginning balance: ");
        scanf_s("%lf", &beginningBalance);
        
        printf("Enter total charges: ");
        scanf_s("%lf", &totalCharges);

        printf("Enter total credits: ");
        scanf_s("%lf", &totalCredits);

        printf("Enter credit limit: ");
        scanf_s("%lf", &creditLimit);

        newBalance = beginningBalance + totalCharges - totalCredits;

        if (newBalance > creditLimit) {
            printf("Account: %d\n", countNumber);
            printf("Credit limit: %.2f\n", creditLimit);
            printf("Balance: %.2f\n", newBalance);
            printf("Credit Limit Exceeded.\n");
        }
        printf("\nEnter account number (-1 to end): ");
        scanf_s("%d", &countNumber);
    }
    system("pause");
    return 0;
}
