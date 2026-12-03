/*
Form a 4 digit number
Write a program that reads in 4 single digits and convert them into a single decimal integer.

Input

Input will contain 4 single digits separated by spaces. 
Output

For each input case, convert the single digits into a single decimal integer. 
Sample Input

2 7 5 9
Sample Output

2759

*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int number;
    int n1,n2,n3,n4;
    scanf("%d %d %d %d",&n1, &n2, &n3, &n4);
    number = 1000*n1 + 100*n2 + 10*n3 + n4;
    printf("%d",number);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
