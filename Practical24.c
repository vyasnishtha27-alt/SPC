/*
Compare elements of an Array
If an array contains n elements then write a program to check whether a[0] = a[n-1], a[1] = a[n-2] and so on.

Input Format:

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output Format:

For each test case, if the elements are equal in the defined pattern then print “Equal” else print “Not Equal”.  
Sample Input

1
0
0
0
0
0
0
0
0
1
Sample Output

Equal

*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        scanf("%d\n",&arr[i]);
    }
    int flag = 1;
    for(int i=0;i<10;i++)
    {
        if(arr[i]!=arr[9-i])
        {
            flag = 0;
        }
    }
    if(flag == 1)
    {
        printf("Equal");
    }
    else
    {
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
