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
    int balance,amount,pin,_pin;
    _pin = 1234;

    printf("enter bank balance: ");
    scanf("%d",&balance);

    printf("enter amount to be withdrawn: ");
    scanf("%d",&amount);

    printf("enter pin: ");
    scanf("%d",&pin);

    if(pin==_pin && balance>0 && pin>0){
        if(amount>0 && amount%100==0){
            if(amount>balance){
                printf("not sufficient balance");
            }

            else{
                balance = balance - amount;
                printf("remaining balance: %d",balance);
            }
        }

        else{
            printf("amount not valid");
        }
    }

    else{
        printf("invalid");
    }
}
