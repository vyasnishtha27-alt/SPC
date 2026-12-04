/*
Create a program to count the digits in a
number and then print the reverse of the
number also.
*/
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    int count =0;
    int reverse = 0;

    while(n>0)
    {
        int digit = n%10;
        count ++;
        n = n/10;
        reverse = reverse*10 + digit;
    }

    printf("Number of digits: %d\n",count);
    printf("Reverse of number : %d\n",reverse);

}