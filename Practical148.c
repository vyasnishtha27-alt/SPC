/*
Write a program using macros and
preprocessor directives. Use #define to create
constants and include stdio.h. Demonstrate
the effect of comments in your code
*/

#include<stdio.h>
#include<math.h>

#define PI 3.14

int main()
{
    float r;
    scanf("%f",&r);
    
    float area;
    area = PI * pow(r,2);

    printf("The area of circle is: %f",area);
}