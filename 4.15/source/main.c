#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main() {
    double principal = 5000.0;
    int years = 15;
    double rate;
    printf("Year\t10.0%%\t\t10.5%%\t\t11.0%%\t\t11.5%%\t\t12.0%%\n");

    for (int year = 1; year <= years; year++) {
        printf("%d\t", year);
        for (rate = 10.0; rate <= 12.0; rate += 0.5) {
            double amount = principal * pow(1 + rate / 100.0, year);
            printf("$%.2f\t", amount);
        }
        printf("\n");
    }

    system("pause");
    return 0;
}