#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;

    for (a = 1; a <= 100; a++) {
        for (b = a; b <= 100; b++) { 
            for (c = b; c <= 100; c++) { 
                if (a * a + b * b == c * c) 
                    printf("(%d, %d, %d)\n", a, b, c);
            }
        }
    }
    system("pause");
    return 0;
}