/*
input account balance , withdrawl amount , and a pin 

check 

invalid pin or negative balance 
incorrect pin 
amount not positive or not a multiple of 100
insufficient balance
otherwise print remaining balance
*/

#include<stdio.h>

int main()
{
    int pin = 1234;
    int _pin;

    printf("enter pin: ");
    scanf("%d",&_pin);

    int balance;
    printf("enter balance: ");
    scanf("%d",&balance);

    int amt;
    printf("enter amount to be withdrawn: ");
    scanf("%d",&amt);

    if(pin==_pin){
        if(balance<amt){
            printf("not sufficient balance.");
        }

        else{
            
        }
    }
    
    else{
        printf("pin not valid");
    }
}
