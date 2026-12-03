/*
Write max(), min() functions for two numbers
Complete the below functions which will receive 2 integers and return maximum and minimum of them respectively

Note: Complete the given functions only, rest of the code is already written by the compiler for you.

Input Format

First line contains two integers.
Output Format

Print the maximum and minimum separated by space.
Sample Input

10 20
Sample Output

20 10
*/

#include <stdio.h>

int max(float n1, int n2)
{
  if(n1>n2)
  {
      return n1;
  }
    else
    {
        return n2;
    }
}
int min(float n1, int n2)
{
  if(n1<n2)
  {
      return n1;
  }
    else 
    {
        return n2;
    }
}

int main()
{
  int n1, n2;
  scanf ("%d%d", &n1, &n2);
  printf("%d %d",max(n1,n2),min(n1,n2));
  return 0;
}
