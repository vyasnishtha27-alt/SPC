/*
Delete the specified element in array
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.
Output Format

Print the final array elements separated by space.
Sample Input

4
1 2 3 5
3
Sample Output

1 2 5
*/

#include <stdio.h>

int delete(int arr[], int T, int n)
{
  for(int i=0;i<T;i++)
  {
      if(arr[i]==n)
      {
          for(int j=i;j<T-1;j++)
          {
              arr[j] = arr[j+1];
          }
      }
  }
}

int main()
{
  int t,arr[100],n;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  scanf("%d",&n);
  delete(arr,t,n);
  for(i=0;i<t-1;i++)
    printf("%d ",arr[i]);
  return 0;
}
