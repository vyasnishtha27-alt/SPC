/*
Write a C program that takes a time in hours, minutes, and seconds along with additional
seconds. Calculate the resulting time.
*/

#include<stdio.h>
int main()
{
    int hr,min,sec;
    int add_sec;
    printf("enter time as hour minutes seconds: ");
    scanf("%d %d %d",&hr, &min, &sec);

    printf("enter additional seconds: ");
    scanf("%d",&add_sec);

    int time;
    time = hr*3600+ min*60 + sec + add_sec;
    printf("%d \n",time);

    int res_hr,res_min,res_sec;
    res_hr = time/3600;
    res_min = (time%3600)/60;
    res_sec = (time%3600)%60;

    printf("resultant time: \n");
    printf("%d %d %d",res_hr, res_min , res_sec);

}
