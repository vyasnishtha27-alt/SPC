/*
2. Scholarship eligibility — easy
Input marks and annual family income.
Award a scholarship only if marks are at least 85 and income is at most ₹3,00,000.
Marks must be within 0–100, and income cannot be negative.
Test cases: (85, 300000) → Awarded; (90, 300001) → Not awarded
*/

#include<stdio.h>

int main()
{
    int marks,income;
    printf("enter marks: ");
    scanf("%d",&marks);

    printf("enter income: ");
    scanf("%d",&income);

    if(marks>100 || marks<0){
        printf("enter valid marks");
    }

    else{
        if(income<0){
            printf("income cannot be negative");
        }

        else{
            if(marks>85 && income<300000){
                printf("you are eligible for scholarship");
            }

            else{
                printf("you are not eligible for scholarship");
            }
        }
    }
}
