/*
Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
Sample Output

5 4 3 2 1

*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int arr1[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int count = 0;
    for(int j=n-1;j>=0;j--)
    {
        arr1[count] = arr[j];
        count++;
    }
    for(int l=0;l<n;l++)
    {
        printf("%d ",arr1[l]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
