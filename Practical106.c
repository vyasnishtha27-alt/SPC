//pallindrome or not

#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    int reverse = 0;
    int original = n;

    while(original>0){
        int digit = original%10;
        reverse = reverse*10 + digit ;
        original = original/10;
    }
    if(n==reverse){
        printf("pallindrome");
    }
    else{
        printf("not a pallindrome");
    }
    return 0;
}
