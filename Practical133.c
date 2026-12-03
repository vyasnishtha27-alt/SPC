//Write a C program to calculate compound interest using explicit type casting.

#include<stdio.h>
#include<math.h>

int main()
{
    int p,r,t,n;
    
    printf("enter principle amount: ");
    scanf("%d",&p);

    printf("enter rate: ");
    scanf("%d",&r);

    printf("enter time: ");
    scanf("%d",&t);

    printf("enter number of times interest is compounded: ");
    scanf("%d",&n);

    float CI,amount;

    amount = (float)p*pow((1 + (float)r/(100*n)),(float)t*n);
    printf("%f \n",amount);
    CI = amount - (float)p;

    printf("compount interest is: %f",CI);
}
