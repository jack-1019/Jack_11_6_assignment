#include <stdlib.h>
#include <stdio.h>
#include <math.h>
int main() {
    int code;
    double pay;

    while (1) {
        printf("Enter pay code (1=Hourly, 2=Commission, 3=Pieceworker, 4=Manager, -1 to end): ");
        scanf_s("%d", &code);

        if (code == -1)
            break;

        switch (code) {
        case 1: {
            double hours, rate;
            printf("Enter hours worked: ");
            scanf_s("%lf", &hours);
            printf("Enter hourly rate: ");
            scanf_s("%lf", &rate);

            if (hours <= 40)
                pay = hours * rate;
            else
                pay = 40 * rate + (hours - 40) * rate * 1.5;
            break;
        }

        case 2: {
            double sales;
            printf("Enter gross weekly sales: ");
            scanf_s("%lf", &sales);
            pay = 250.0 + 0.057 * sales;
            break;
        }

        case 3: {
            int items;
            double rate_per_item;
            printf("Enter number of items produced: ");
            scanf_s("%d", &items);
            printf("Enter pay per item: ");
            scanf_s("%lf", &rate_per_item);
            pay = items * rate_per_item;
            break;
        }
        case 4: {
            printf("Enter fixed weekly salary: ");
            scanf_s("%lf", &pay);
            break;
        }

        default:
            printf("Please enter a number from 1 to 4.\n");
            continue;
        }

        printf("Weekly pay is: $%.2f\n\n", pay);
    }

    return 0;
}