#include <stdlib.h>
#include <stdio.h>


int main() {
    double hours, rate, salary;
    printf("Enter # of hours worked (-1 to end): ");
    scanf_s("%lf", &hours);
    
    while (1) {
        
        if (hours == -1) 
            break; 

        printf("Enter hourly rate of the worker ($00.00): ");
        scanf_s("%lf", &rate);

        if (hours <= 40) 
            salary = hours * rate; 
        else 
            salary = 40 * rate + (hours - 40) * rate * 1.5;
        printf("Salary is $%.2f\n\n", salary);

        printf("Enter # of hours worked (-1 to end): ");
        scanf_s("%lf", &hours);
    }
    system("pause");
    return 0;
}
