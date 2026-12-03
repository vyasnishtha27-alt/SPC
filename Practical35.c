/*
Given character is vowel, consonants
Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.
Output Format

Print vowel or consonant as per input.
Sample Input

a
Sample Output

vowel
*/

#include <stdio.h>
int main()
{
    char a;
    scanf("%c",&a);
    if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u')
    {
        printf("vowel");
    }
    else
    {
        printf("consonant");
    }
    return 0;
}
