/*
Write a C program to take user input of name,
age, and marks in three subjects. Print the
details in a formatted way
*/

#include<stdio.h>

int main()
{
    char a[100];
    fgets(a,sizeof(a),stdin);

    int age;
    scanf("%d",&age);

    int m1,m2,m3;

    scanf("%d %d %d",&m1, &m2, &m3);

    printf("Name: %s\n",a);
    printf("Age: %d\n",age);
    printf("Marks for subject 1: %d\n",m1);
    printf("Marks for subject 2: %d\n",m2);
    printf("Marks for subject 3: %d\n",m3);
}
