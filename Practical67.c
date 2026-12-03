/*
Create Simple calculator of four operations using switch case
Write a program to create menu driven calculator that performs basic arithmetic operations (add, subtract, multiply and divide) using switch case. The calculator should input two numbers and an operator from user. It should perform operation according to the operator entered and must take input in given format.

Input Format:

<number 1> <operator> <number 2>
Output Format

Print the output of the expression given up to 2 decimal points.
Sample Input

10 + 20
Sample Output

30.00
*/

#include <stdio.h>
int main()
{
    float n1,n2;
    char o;
    scanf("%f %c %f",&n1, &o, &n2);
    switch(o)
    {
        case '+':
            {
                printf("%.2f",n1+n2);
                break;
            }
        case '-':
            {
                printf("%.2f",n1-n2);
                break;
            }
        case '*':
            {
                printf("%.2f",n1*n2);
                break;
            }
        case '/':
            {
                printf("%.2f",n1/n2);
                break;
            }
    }
    return 0;
}
