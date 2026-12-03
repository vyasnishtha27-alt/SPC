/*

+

Playground

Python Notebook


Test

Courses

Bookmarks
N

NISHTHA VYAS
Student

Settings

Logout
menu

close
December 2026

Goto Today
Sun
Mon
Tue
Wed
Thu
Fri
Sat
29
30
1
2
3
4
5
6
7
8
9
10
11
12
13
14
15
16
17
18
19
20
21
22
23
24
25
26
27
28
29
30
31
1
2

All classes
How do you like the content?

Your feedback is very essential for us to keep improving our content

enter issue

submit
Largest of 3 numbers
Write a program to find the largest of the three numbers.

Input

Each test case contains 3 numbers a ,b and c , separated by a space where a , b and c are not equal and a, b and c are greater than equal to 0. 
Output

Print the largest number.
Sample Input 1

10 20 30
Sample Output 1

30
Sample Input 2

80 10 70
Sample Output 2

80 

*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a, &b, &c);
    if(a>b && a>c)
    {
        printf("%d",a);
    }
    else if(b>a && b>c)
    {
        printf("%d",b);
    }
    else if(c>a && c>b)
    {
        printf("%d",c);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
