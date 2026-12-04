/*
Implement a program to perform arithmetic,
relational, logical, assignment,
increment/decrement, and bitwise
operations. Display results clearly.
*/

#include<stdio.h>

int main()
{
    int a=10;
    int b=20;

    int sum,difference,product,quotient;

    sum = a+b;
    difference= a-b;
    product= a*b;
    quotient = a/b;

    printf("%d\n",sum);
    printf("%d\n",difference);
    printf("%d\n",product);
    printf("%d\n",quotient);

    printf("a>b = %d\n",a>b);
    printf("a<b = %d\n",a<b);
    printf("a==b = %d\n",a==b);
    printf("a!=b = %d\n",a!=b);


    printf("Logical AND a>b && a>0 = %d\n",a>b && a>0);
    printf("Logical OR a>b || a>0 = %d\n",a>b || a>0);
    printf("Logial NOT !(a==b) = %d\n",!(a==b));


    int c = 0;

    printf("c = a : c = %d\n",c=a);
    printf("c += b : c = %d\n",c+=b);
    printf("c -= a : c= %d\n",c-=a);


    printf("++a = %d\n", ++a);
    printf("--b = %d\n", --b); 


    printf("a & b  (AND)         = %d\n", a & b);
    printf("a | b  (OR)          = %d\n", a | b);
    printf("a ^ b  (XOR)         = %d\n", a ^ b);
    printf("a << 1 (Left Shift)  = %d\n", a << 1);
    printf("a >> 1 (Right Shift) = %d\n", a >> 1);
}