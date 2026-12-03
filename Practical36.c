/*
Insert in middle of an array
Complete the function insert which takes four parameters i.e. an array, an integer T, an integer n and another integer pos.

The function must insert the number n at index pos of array a of size T. Your task is only to just modify the array

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains two integers n and pos separated by space.
Output Format

Print the final array elements separated by space.
Sample Input

4
1 2 3 5
4 3
Sample Output

1 2 3 4 5
*/

#include <stdio.h>

int insert(int arr[], int size, int n, int pos)
{
    int arr_new[size + 1];
    int flag = 0;
  for(int i=0;i<size;i++)
  {
      if(pos==i)
      {
          flag = i;
          arr_new[i]=n;
          break;
      }
      else
      {
           arr_new[i]=arr[i];   
      }
  }
    for(int i=flag;i<size;i++)
    {
        arr_new[i+1]=arr[i];
    }
    for(int i=0;i<=size;i++)
    {
        arr[i] = arr_new[i];
    }
}

int main()
{
  int t,arr[100],n,pos;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  scanf("%d%d",&n,&pos);
  insert(arr,t,n,pos);
  for(i=0;i<=t;i++)
    printf("%d ",arr[i]);
  return 0;
}
