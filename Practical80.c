/*
Check the character
Write a program to determine whether the character is a capital letter, a small case letter, a digit or a special symbol.

The following table shows the range of ASCII values for various characters.



Input Format:

Each test case will contain a character c.
Output Format:

print 
“UPPER CASE” for uppercase characters OR
“lower case” for lowercase characters OR
“Digit” for digits OR
“Special character” for special characters 
Sample Input 1

A
Sample Output 1

UPPER CASE 
Sample Input 2

!
Sample Output 2

Special character
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char a;
    scanf("%c",&a);
    int n = (int)a;
    if(n>=48 && n<=57)
    {
        printf("Digit");
    }
    else if(n>=65 && n<=90)
    {
        printf("UPPER CASE");
    }
    else if(n>=97 && n<=122)
    {
        printf("lower case");
    }
    else 
    {
        printf("Special character");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
