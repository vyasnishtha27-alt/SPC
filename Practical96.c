/*
This is a success message.

Are you sure want to delete this.

Yes
No
close-icon
HURRAY!

This section is complete!

Share this with your friends?

          
whatsapp
Whatsapp

twitter
Twitter

reddit
Reddit

fb
Facebook

linkedIN
LinkedIn

logo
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
Given 2 angles of a triangle, find the 3rd angle
Write a C Program to input two angles from user and find third angle of the triangle.

Input Format

Each test case contains 2 integers denoting the 2 angles of triangle.
Output Format

Print the 3rd angle of triangle.
Sample Input

60 80
Sample Output

40

*/


#include <stdio.h>
int main()
{
    int a1,a2,a3;
    scanf("%d %d",&a1, &a2);
    a3 = 180 - (a1+a2);
    printf("%d",a3);
    return 0;
}
