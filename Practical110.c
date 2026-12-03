/*
input three positive sides 
determine whether it is a valid triangle or not
and then classify - isosceles , equilateral , scalene
*/

#include<stdio.h>

int main()
{
    int n1,n2,n3;
    printf("enter sides : n1 n2 n3...");
    scanf("%d %d %d",&n1, &n2, &n3);

    if(n1>0 && n2>0 && n3>0){
        if(n1+n2>n3 && n1+n3>n2 && n1+n3>n2){
            printf("traingle is valid\n");

            if(n1==n2 && n2==n3 && n1==n3){
                printf("type of traingle: Equilateral");
            }
            else if(n1==n2 && n2==n3 && n1==n3){
                printf("type of traingle: Isosceles");
            }
            else if(n1!=n2 && n2!=n3 && n3!=n1){
                printf("type of traingle: Scalene");
            }
        }

        else{
            printf("not valid");
        }
    }

    else{
        printf("not valid");
    }
}
