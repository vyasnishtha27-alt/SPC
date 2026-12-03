/*
Question 3: Employee Salary and Tax Calculator

Medium

Problem Statement

A company wants to calculate the monthly salary of its employees. 
Write a C program that accepts an employee’s basic salary.

The company provides House Rent Allowance (HRA) equal to 20% of the 
basic salary and Dearness Allowance (DA) equal to 15%.

A Provident Fund (PF) deduction of 12% of the basic salary and a fixed 
professional tax of ₹200 are applied.

Calculate the gross salary, total deductions, and net salary.

Sample Input

30000

Sample Output

Basic Salary: 30000.00
HRA: 6000.00
DA: 4500.00
Gross Salary: 40500.00
PF Deduction: 3600.00
Professional Tax: 200.00
Total Deductions: 3800.00
Net Salary: 36700.00
*/

#include<stdio.h>

int main()
{
    float basic_salary;
    scanf("%f",&basic_salary);

    float HRA;
    float DA;
    float PF;
    float gross_salary;
    float total_deduction;
    float net_salary;

    HRA = 0.2*basic_salary;
    DA = 0.15*basic_salary;
    gross_salary = basic_salary + HRA + DA;

    PF = 0.12*basic_salary;

    total_deduction = PF + 200;

    net_salary = gross_salary - total_deduction;


    printf("Basic Salary: %.2f\n",basic_salary);
    printf("HRA: %.2f\n",HRA);
    printf("DA: %.2f\n",DA);
    printf("Gross Salary: %.2f\n",gross_salary);
    printf("PF Deduction: %.2f\n",PF);
    printf("Professional Tax: %.2f\n",200.00);
    printf("Total Deduction: %.2f\n",total_deduction);
    printf("Net Salary: %.2f\n",net_salary);
   
}
