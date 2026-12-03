/*
3. Divisible by exactly one — medium
Input an integer. Print Yes if it is divisible by either 3 or 5, but not both.
Test cases: 9 → Yes; 10 → Yes; 15 → No; 7 → No; 0 → No.
Difficulty targeted: Distinguishing “either” from “exactly one.”
*/

#include<stdio.h>

int main()
{
    int n;
    printf("enter integer: ");
    scanf("%d",&n);

    if(n%3==0){
        if(n%5==0){
            printf("no");
        }
        else{
            printf("yes");
        }
    }
    else if(n%5==0){
        printf("yes");
    }

    else{
        printf("no");
    }
}
