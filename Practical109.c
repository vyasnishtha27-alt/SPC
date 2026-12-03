/*
delivery fees with and exception

input order amount and membership flag (0 or 1)
order of 1k or more gets free delivery
members get free delivery on order more that 500
all others have 50 rupees fees
*/

#include<stdio.h>

int main()
{
    int amt;
    printf("enter the total amount: ");
    scanf("%d",&amt);

    int flag;
    printf("are you a member?\nif yes enter 1 else enter 0: ");
    scanf("%d",&flag);

    if(amt>1000){
        printf("delivery charges: FREE");
    }

    else if(amt>=500 && flag==1){
        printf("delivery charges: FREE");
    }

    else{
        printf("delivery charges: 50 rupees");
    }
}
