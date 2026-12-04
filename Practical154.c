/*
Write a program using ternary operator to
find the maximum of three numbers. Perform
type casting between int, float, and char
types.
*/

#include<stdio.h>

int main()
{
    int n1,n2,n3;

    n1 = 12;
    n2 = 40;
    n3 = 18;

    (n1>n2)? ((n1>n3)? printf("%d\n",n1): printf("%d\n",n3)) : ((n2>n3)? printf("%d\n",n2) : printf("%d\n",n3));

    printf("Type Casting\n");

    int a;
    float b;
    char c;

    a = 10;
    b = 20.56;
    c = 'k';

    printf("Int to float : %d\n",(float)a);
    printf("Float to Int : %d\n",(int)b);
    printf("Int to char : %c\n",(char)a);
    printf("Char to INT : %d\n",(int)c);

    return 0;


}