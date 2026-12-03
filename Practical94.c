/*
Smallest of two numbers
Write a program to find the smallest of the two numbers.

Input

Each test case contains 2 numbers a and b, separated by a space where a not equal to b. 
Output

Print the smallest number.
Sample Input 1

10 20
Sample Output 1

10
Sample Input 2

80 70
Sample Output 2

70 
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n1,n2;
    scanf("%d %d",&n1, &n2);
    if(n1<n2){
        printf("%d",n1);
    }
    else{
        printf("%d",n2);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
