/*
Question 1: Student Academic Performance Calculator

Easy

Problem Statement

A university wants to automate the calculation of students’ academic performance. 
Write a C program that accepts marks obtained in five subjects, each out of 100.

The program must calculate the total marks, percentage, and average marks. 
It should also determine whether the student has passed all subjects, 
assuming the minimum passing marks in 
each subject are 40.

Sample Input

78 85 69 92 76

Sample Output

Total Marks: 400
Percentage: 80.00
Average Marks: 80.00
Result: Pass
*/

#include<stdio.h>

int main()
{
    int n1,n2,n3,n4,n5;
    scanf("%d %d %d %d %d",&n1, &n2, &n3, &n4, &n5);

    int total_marks;
    float percentage;
    float average_marks;
    int result = 0;

    total_marks = n1+n2+n3+n4+n5;
    percentage = (float)total_marks/5;
    average_marks = (float)total_marks/5;

    if(n1>=40 && n2>=40 && n3>=40 && n4>=40 && n5>=40)
    {
        result = 1;
    }

    else{
        result = 0;
    }

    printf("Total marks: %d\n",total_marks);
    printf("Percentage: %.2f\n",percentage);
    printf("Average Marks: %.2f\n",average_marks);
    if(result==0){
        printf("Fail");
    }
    else{
        printf("Pass");
    }

    return 0;
}
