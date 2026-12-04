/*
Write user-defined functions for (a)
calculating factorial, (b) checking prime
number, and (c) swapping two numbers.
*/


/*

//part a

#include <stdio.h>

int fact(int n) {
    int f = 1, i;
    for (i = 1; i <= n; i++) {
        f = f * i;
    }
    return f;
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf("Factorial = %d", fact(n));
    return 0;
}



// part b

#include <stdio.h>

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i < n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("Prime");
    else
        printf("Not Prime");
    return 0;
}



*/



//part c
#include <stdio.h>

void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("After swap: a = %d, b = %d", a, b);
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    swap(x, y);
    return 0;
}

