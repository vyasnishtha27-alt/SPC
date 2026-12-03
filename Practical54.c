/*
Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int large = arr[0];
    for(int j=0;j<n;j++)
    {
        if(arr[j]>large)
        large = arr[j];
    }
    int new_arr[n];
    int count = 0;
    for(int k=0;k<n;k++)
    {
        if(arr[k]!=large)
        {
            new_arr[count]=arr[k];
            count++;
        }
    }
    int new_large = new_arr[0];
    for(int l=0;l<count;l++)
    {
        if(new_arr[l]>new_large){
            new_large = new_arr[l];
        }
    }
    if(count == 0)
    {
        printf("-1");
    }
    else
    {
        printf("%d",new_large);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
