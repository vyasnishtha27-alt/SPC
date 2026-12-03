/*
examination eligibility 

attendance percntage and medical certificate (1 or 0)
eligibility -

attendance is at least 75% or
attendance is at least 60% and medical certificate
*/

#include<stdio.h>

int main()
{
    float attendance;
    printf("enter percentage attendance: ");
    scanf("%f",&attendance);

    if(attendance<0 || attendance>100){
        printf("invalid attendance");
    }

    else{
        if(attendance>=75){
            printf("eligible");
        }
        else{
            int medical_certificate;
            printf("medical certificate available?\nenter 1 if yes and 0 if no: ");
            scanf("%d",&medical_certificate);

            if(attendance>60 && medical_certificate==1){
                printf("eligible");
            }
            else{
                printf("not eligible");
            }
        }
    }

}
