/*
Create a program that calculates grades based
on marks using if-else and else-if ladder.
Implement a switch-case for displaying grade
remarks.
*/

#include<stdio.h>

int main()
{
    int marks;
    char grade;

    scanf("%d",&marks);

    if(marks>100)
    {
        printf("Not valid marks");
    }

    else if(marks>=90 && marks<=100)
    {
        grade = 'A';
    }

    else if(marks>=80 && marks<90)
    {
        grade = 'B';
    }

    else if(marks>=70 && marks<80)
    {
        grade = 'C';
    }

    else if(marks>=60 && marks<70)
    {
        grade = 'D';
    }

    else if(marks>=50 && marks<60)
    {
        grade = 'E';
    }

    else{
        grade = 'F';
    }

    printf("Grade : %c\n",grade);

    printf("Remarks: \n");

    switch(grade)
    {
        case 'A':
        printf("Excellent!!");
        break;

        case 'B':
        printf("VERY GOOD!");
        break;

        case 'C':
        printf("GOOD!");

        case 'D':
        printf("Can do better");
        break;

        case 'E':
        printf("Need to work Hard");
        break;

        case 'F':
        printf("FAIL");
        break;

        default :
        printf("NO REMARKS AVAILABLE");
        break;
    }
}