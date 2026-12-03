/*
Smallest of 3 numbers
Write a program to find the smallest of the three numbers.

Input Format

Each test case contains 3 numbers a, b and c, separated by a space where a, b and c are not equal and a, b and c are greater than equal to 0. 
Output Format

Print the smallest number.
Sample Input 1

10 20 30
Sample Output 1

10
Sample Input 2

8 10 7
Sample Output 2

7
*/

#include <stdio.h>
int main()
{
    int n1,n2,n3;
    scanf("%d %d %d",&n1 , &n2 , &n3);
    if(n1<n2 && n1<n3)
    {
        printf("%d",n1);
    }
    else if(n2<n1 && n2<n3)
    {
        printf("%d",n2);
    }
    else if(n3<n1 && n3<n2)
    {
        printf("%d",n3);
    }
    return 0;
}
