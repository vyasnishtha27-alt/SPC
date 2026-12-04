/*
Create a program using while loop to print the
sum of first n natural numbers.
*/

#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int sum = 0;
    int i =1;

    while(i<=n)
    {
        sum += i;
        i++;
    }

    printf("SUM : %d",sum);

}