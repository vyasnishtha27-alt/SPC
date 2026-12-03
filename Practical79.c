/*
Reverse and Original number are equal or not?
Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal

*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int n1,n2,n3,n4;
    n1 = n/1000;
    n2 =(n%1000)/100;
    n3 = ((n%1000)%100)/10;
    n4 = ((n%1000)%100)%10;
    int reverse;
    reverse = 1000*n4 + 100*n3 + 10*n2 + n1;
    if(reverse == n)
    {
        printf("Equal");
    }
    else 
    {
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
