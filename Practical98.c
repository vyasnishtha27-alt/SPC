/*
Reverse a 4 digit number
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321

*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int n1 = n/1000;
    int n2 = (n%1000)/100;
    int n3 = ((n%1000)%100)/10;
    int n4 = ((n%1000)%100)%10;
    int reverse = 1000*n4 + 100*n3 + 10*n2 + n1;
    printf("%d",reverse);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
