/*
Write a C program that takes basic salary and calculates gross salary using the following
components:
HRA = 20% of Basic Salary
DA = 10% of Basic Salary
Gross Salary = Basic + HRA + DA
*/

#include<stdio.h>

int main()
{
    int basic_salary;
    printf("enter basic salary: ");
    scanf("%d",&basic_salary);

    int HRA;
    HRA = 0.2*basic_salary;

    int DA;
    DA = 0.1*basic_salary;

    int gross_salary;
    gross_salary = basic_salary + HRA + DA;

    printf("the gross salary is: %d", gross_salary);
}
