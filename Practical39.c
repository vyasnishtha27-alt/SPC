/*
Check number is armstrong or not using functions
An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

        void isArmstrong( int n );

isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.
Output Format

Print yes or no depending on the number.
Sample Input

4
Sample Output

yes
*/

#include <stdio.h>
void isArmstrong(int n)
{
    int org = n;
    int count = 0;
    int arm=0;
    int org2 = n;
  while(n>0)
  {
      count++;
      n = n/10;
  }
  while(org>0)
  {
      int digit = org%10;
      org = org/10;
      arm += pow(digit,count);
  }
    if(org2==arm)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
}

int main()
{
    int num;
    scanf ("%d", &num);
    isArmstrong(num);
    return 0;
}
