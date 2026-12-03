/*
Question 2: Smart Electricity Bill Calculator

Easy

Problem Statement

An electricity company wants to generate monthly bills automatically. 
Write a C program that accepts the previous and current electricity meter readings.

Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. 
Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.

Display the total payable amount.

Sample Input

1250
1500

Sample Output

Units Consumed: 250
Energy Charges: 1625.00
Maintenance Charges: 150.00
Electricity Duty: 81.25
Total Bill: 1856.25
*/
#include<stdio.h>

int main()
{
    int previous_reading;
    int current_reading;

    scanf("%d",&previous_reading);
    scanf("%d",&current_reading);

    int units = current_reading - previous_reading;
    float energy_charges = (float)units*6.50;
    float electricity_duty = 0.05*energy_charges;
    float bill = 150+energy_charges+electricity_duty;

    printf("Units Consumed: %d\n",units);
    printf("Energy Charges: %.2f\n",bill);
    printf("Maintenance Charges: %.2f\n",150.00);
    printf("Electricity Duty: %.2f\n",electricity_duty);
    printf("Total Bill: %.2f\n",bill);
}
