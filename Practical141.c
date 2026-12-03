/*

Question 9: Smart Parking Fee Calculator

Medium

Problem Statement

A shopping mall charges parking fees based on the duration of parking.

The parking rates are:

* Car: ₹30 per hour
* Two-wheeler: ₹15 per hour

Any partially completed hour is charged as a full hour.

Write a C program that accepts the vehicle type (1 for car and 2 for two-wheeler), entry time, 
and exit time in hours and minutes using a 24-hour clock.

Calculate the total parking duration and parking fee using arithmetic and conditional operators.

Assume the vehicle enters and exits on the same day, the exit time is later than the entry time, 
and the vehicle type is valid.

Sample Input

1
10 30
13 45

Sample Output

Vehicle Type: Car
Parking Duration: 3 Hours 15 Minutes
Chargeable Hours: 4
Parking Rate: 30
Total Parking Fee: 120

*/


#include<stdio.h>

int main()
{
    int vehicle_type;
    scanf("%d",&vehicle_type);

    int entry_hour,entry_min;
    scanf("%d %d",&entry_hour, &entry_min);

    int exit_hour,exit_min;
    scanf("%d %d",&exit_hour, &exit_min);

    int duration_hour;
    int duration_min;
    int duration;
    int fees;


    duration_hour = exit_hour - entry_hour;
    duration_min = exit_min - entry_min;

    if(duration_min>0){
        duration = duration_hour + 1;
    }
    
    if(vehicle_type==1)
    {
        fees = duration*30;

    }
    else{
        fees = duration*15;
    }

    if(vehicle_type==1)
    {
        printf("Vehicle Type: Car\n");
    }
    else{
        printf("Vehicle Type: Two Wheeler\n");
    }

    printf("Duration: %d %d\n",duration_hour,duration_min);
    printf("Chargable hour: %d\n",duration);
    
    if(vehicle_type==1)
    {
        printf("Parking Rate: 30\n");
    }
    else{
        printf("Parking Rate: 15\n");
    }
    
    printf("Total Parking Fees: %d\n",fees);
    

}
