/*
Valid Triangle
Given 3 integers, the task to check whether a triangle can be formed from the given integers.

The triangle can be formed if the sum of two sides is greater than the third side.

Input Format

Each test case contains 3 numbers a ,b and c (three sides of the triangle), separated by spaces.
Output Format

Print “Valid” for valid triangle and “Not Valid” otherwise.
Sample Input

10 20 30
Sample Output

Not Valid
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n1,n2,n3;
    scanf("%d %d %d",&n1, &n2, &n3);
    if(n1+n2>n3 && n1+n3>n2 && n2+n3>n1)
    {
        printf("Valid");
    }
    else
    {
        printf("Not Valid");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
