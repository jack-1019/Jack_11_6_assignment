#include <stdlib.h>
#include <stdio.h>
#include <math.h>
int main() {
    int row, space, star;
    for (row = 1; row <= 5; row++) {
        for (space = 1; space <= 5 - row; space++)
            printf(" ");

        for (star = 1; star <= 2 * row - 1; star++)
            printf("*");

        printf("\n");
    }

    for (row = 4; row >= 1; row--) {
        for (space = 1; space <= 5 - row; space++) 
            printf(" ");

        for (star = 1; star <= 2 * row - 1; star++) 
            printf("*");

        printf("\n");
    }
    system("pause");
    return 0;
}