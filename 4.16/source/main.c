#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main() {
    int row, col;
    printf("(a)\n");
    for (row = 1; row <= 10; row++) {
        for (col = 1; col <= row; col++) 
            printf("*");
        printf("\n");
    }

    printf("\n");
    printf("(b)\n");
    for (row = 10; row >= 1; row--) {
        for (col = 1; col <= row; col++) 
            printf("*");
        printf("\n");
    }

    printf("\n");
    printf("(c)\n");
    for (row = 1; row <= 10; row++) {
        for (col = 1; col <= 10 - row; col++)
            printf(" ");
        
        for (col = 1; col <= row; col++) 
            printf("*");
        printf("\n");
    }

    printf("\n");
    printf("(d)\n");
    for (row = 10; row >= 1; row--) {
        for (col = 1; col <= 10 - row; col++) {
            printf(" ");
        }
        for (col = 1; col <= row; col++) {
            printf("*");
        }
        printf("\n");
    }
system("pause");
    return 0;
}