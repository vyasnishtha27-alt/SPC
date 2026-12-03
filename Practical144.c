/*

Question 7: Vehicle Fuel Efficiency Analyzer

Easy

Problem Statement

A transportation company wants to calculate the fuel efficiency of its vehicles.

Write a C program that accepts the initial odometer reading, final odometer reading, and total fuel 
consumed in litres.

Calculate the distance travelled, fuel efficiency in kilometres per litre, and estimated fuel cost if petrol 
costs ₹105 per litre.

Display all calculated values with two decimal places. Assume the final odometer reading is greater than the 
initial reading and fuel consumption is positive.

Sample Input

12000
12450
30

Sample Output

Distance Travelled: 450.00 km
Fuel Consumed: 30.00 litres
Fuel Efficiency: 15.00 km/l
Total Fuel Cost: 3150.00

*/


#include<stdio.h>

int main()
{
    int final_reading;
    int initial_reading;
    float fuel;

    scanf("%d",&initial_reading);
    scanf("%d",&final_reading);
    scanf("%f",&fuel);

    float distance;
    distance = (float)final_reading - (float)initial_reading;
    float fuel_efficiency = distance/fuel;
    float fuel_cost = fuel*105;

    printf("Distance Travelled: %.2f\n",distance);
    printf("Fuel Consumed: %.2f\n",fuel);
    printf("Fuel Efficiency: %.2f\n",fuel_efficiency);
    printf("Total Fuel Cost: %.2f\n",fuel_cost);

}
