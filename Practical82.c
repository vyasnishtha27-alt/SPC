/*
Given week number print day
Write a program to input week number(1-7) and print the corresponding day of week name.

Note: Assume Monday as week day 1

Input Format

Each test case contains an integer denoting week day.
Output Format

Print day of week for given number.
Sample Input

3
Sample Output

Wednesday

*/

#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if(n==1)
    {
        printf("Monday");
    }
    else if(n==2)
    {
        printf("Tuesday");
    }
    else if(n==3)
    {
        printf("Wednesday");
    }
    else if(n==4)
    {
        printf("Thursday");
    }
    else if(n==5)
    {
        printf("Friday");
    }
    else if(n==6)
    {
        printf("Saturday");
    }
    else 
    {
        printf("Sunday");
    }
    return 0;
}
