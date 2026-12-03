/*
Factorial of a number
Given a number n, compute n factorial (written as n!) where n >=0.

A factorial of a number n is the product of all natural numbers from 1 to n.

For Example , factorial of 4 (4!) = 1*2*3*4 = 24

Input Format:

Each test case will contains an integer n where n >=1.
Constraints

0 <= n <= 15
Output Format:

For each input case, calculate and print the factorial of n.
Sample Input

4
Sample Output

24

*/

#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdlib.h>
#include <math.h>

long fact(int n) {
  // Write your code here
  if(n==1 || n==0)
  {
      return 1;
  }
  return fact(n-1)*n;
}

int main()
{
   int n;
   scanf("%d",&n);
   printf("%ld", fact(n));
}
