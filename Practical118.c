/*
11. Highest score with ties — medium
Input the scores of three students: A, B, and C. Validate that each score is within 0–100.
Print the highest score and all students who achieved it.
Test cases: (90, 80, 70) → A; (90, 90, 70) → A and B; (80, 80, 80) → A, B and C.
*/

#include<stdio.h>

int main()
{
    int a,b,c;
    printf("enter marks: ");
    scanf("%d %d %d",&a, &b, &c);

    if(0 <= a <= 100 && 0 <= b <= 100 && 0 <= c <= 100){
        if(a>b && a>c){
            printf("A");
        }

        else if(b>a && b>c){
            printf("B");
        }

        else if(c>a && c>b){
            printf("C");
        }

        else if(a==b && a>c){
            printf("A,B");
        }

        else if(b==c && b>a){
            printf("B,C");
        }

        else if(a==c && a>b){
            printf("A,C");
        }

        else if(a==b && b==c && a==c){
            printf("A,B and C");
        }

    else{
        printf("invalid marks ");
    }
    }
}
