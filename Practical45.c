/*
Copy elements of an Array
Write a program to copy the elements of an array a to the another array b in reverse order.

Input

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output

For each test case print the elements of the new array.
Sample Input

3
10 
20 
4
7
1
2
3
4
5
Sample Output

5
4
3
2
1
7
4
20
10
3
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n=10;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int new_arr[n];
    for(int i=0,j=n-1;i<n,j>=0;i++,j--)
    {
        new_arr[i] = arr[j];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d\n",new_arr[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
