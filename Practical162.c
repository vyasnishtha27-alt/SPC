/*
Write a program to print the following
patterns:
a)
*
* *
* * *
* * * *
* * * * *
* * * * * *
b)
 *
 * *
 * * *
 * * * *
 * * * * *
* * * * * *
*/


#include <stdio.h>

int main() {
    int rows = 6;

    printf("a)\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");


    printf("b)\n");
    for (int i = 1; i <= rows; i++) {

        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}


