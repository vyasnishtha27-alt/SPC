//leap year

#include<stdio.h>

int main()
{
    int n;
    printf("enter year ex:2056: ");
    scanf("%d",&n);

    if(n%4==0 || n%100==0 || n%400==0){
        printf("this is a leap year");
    }
    else{
        printf("this is not a leap year");
    }
}
