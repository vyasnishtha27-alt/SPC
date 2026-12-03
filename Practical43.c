/*
Rotate a list
Given an array of integers and a positive integer R, rotate the array by shifting each element by R positions towards the left in a circular manner.

Input

First line will contain the number of test cases. Each test case will contain 3 lines. First line of the test case will contain a number N = number of elements in the array (1 <= N <= 50). Next line will contain N space separated integers. The third line will contain an integer R = number of shifts in rotation. It is possible that R is greater than N.

Output

Print one line of output for each test case with the integers in the rotated array printed as space separated list.

There should be no space after the last element.

Sample Input:

3
7
1 2 3 4 5 6 7
3
9
3 5 2 1 7 5 9 15 11
10
1
5
13
Sample Output

4 5 6 7 1 2 3
5 2 1 7 5 9 15 11 3
5
*/

#include <stdio.h>
/* Include other headers as needed */
int reverse(int arr[],int si,int ei)
{
    for(int i=si,j=ei;i<j;i++,j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}
int main()
{
    int N;
    scanf("%d",&N);
    for(int i=1;i<=N;i++)
    {
        int n;
        scanf("%d",&n);
        int arr[n];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&arr[i]);
        }
        int R;
        scanf("%d",&R);
        R = R%n;
        reverse(arr,0,n-1);
        reverse(arr,0,n-R-1);
        reverse(arr,n-R,n-1);
        for(int i=0;i<n;i++)
        {
            printf("%d",arr[i]);
            if(i<n-1)
            {
                 printf(" ");   
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
