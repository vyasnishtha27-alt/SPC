/*
Find power of a number using functions
Write a function power, which will take two integers (int num, int pow) as argument and return the num raised to the power pow.

if pow is negative then return -1.
if pow is 0 then return 1.


Input Format

First line contains two integers.
Output Format

Print the power of the number.
Sample Input

2 3
Sample Output

8
*/

#include <stdio.h>

int power(int num, int pow)
{
  if(pow == 0)
  {
      return 1;
  }
    else if(pow<0)
    {
        return -1;
    }
    else
    {
        int p =1;
        for(int i=0;i<pow;i++)
        {
            p *= num;
        }
        return p;
    }
}

int main()
{
  int a,b;
  scanf("%d%d",&a,&b);
  printf("%d",power(a,b));
  return 0;
}
