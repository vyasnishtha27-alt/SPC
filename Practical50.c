/*
Second Maximum in an Array
Write a program to find the 2nd maximum element in an array.

Note: Print 0, if all the values are same.

Input Format:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.
Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000
Output Format:

For each test case, print the 2nd maximum element in the list.
Sample Input 1

5
30 210 100 40 70
Sample Output 1

100
Sample Input 2

5
40 -20 50 40 10
Sample Output 2

40
*/


#include <stdio.h>
#include<limits.h>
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
    int max = INT_MIN;
    int smax = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    int found = 0;
    for(int i=0;i<n;i++)
    {
        if(arr[i] != max && arr[i]>smax)
        {
            smax = arr[i];
            found = 1;
        }
    }
    if(found == 0)
    {
        printf("0");
    }
    else 
    {
        printf("%d",smax);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
