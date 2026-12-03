/*
4. Grade classifier — easy
Input integer marks and print:
Marks	Output
90–100	A
75–89	B
60–74	C
40–59	D
0–39	Fail
Outside 0–100	Invalid marks
Required tests: -1, 0, 39, 40, 59, 60, 74, 75, 89, 90, 100, 101.
Difficulty targeted: Avoiding gaps and ove
*/

#include<stdio.h>

int main()
{
    int n;
    printf("enter marks: ");
    scanf("%d",&n);

    if(n<0 || n>100){
        printf("invalid marks!");
    }

    else{
        if(n<=100 && n>=90){
            printf("A");
        }

        else if(n<90 && n>=75){
            printf("B");
        }

        else if(n<75 && n>=60){
            printf("C");
        }
        
        else if(n<60 && n>=40){
            printf("D");
        }

        else if(n<40 && n>=0){
            printf("FAIL");
        }
    }
}
