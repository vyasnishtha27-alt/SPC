#include <stdio.h>

int main() {
    int a = 10;
    short int b = 5;
    long int c = 1000;
    unsigned int d = 20;
    float e = 4.5;
    double f = 12.34;
    char g = 'A';


    printf("Size of int: %zu \n", sizeof(a));
    printf("Size of short int: %zu \n", sizeof(b));
    printf("Size of long int: %zu \n", sizeof(c));
    printf("Size of unsigned int: %zu \n", sizeof(d));
    printf("Size of float: %zu \n", sizeof(e));
    printf("Size of double: %zu \n", sizeof(f));
    printf("Size of char: %zu \n", sizeof(g));


    printf("\nAddition :  %d\n", a + b);
    printf("Subtraction : %d\n", a - b);
    printf("Multiplication : %d\n", a * b);
    printf("Division : %d\n", a / b);

    return 0;
}
