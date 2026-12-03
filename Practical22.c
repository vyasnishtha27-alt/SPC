/*
Sum of all the elements of an Array
Write a program to find the sum of all the elements of an array.

Input

Assume the size of array as 10. 
Each test case will have 10 elements in ten different lines.
Output

For each test case, print the sum of all the elements of the array.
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

59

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
    int sum = 0;
    for(int i=0;i<10;i++)
    {
        sum += arr[i];
    }
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
