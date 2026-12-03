// take two inputs from user 
// call different functions such as add , sub , mul , div, modulus


#include<stdio.h>

int add(int x, int y)
{
    return x+y;
}

int sub(int x,int y)
{
    return x-y;
}

int mul(int x , int y)
{
    return x*y;
}

int div(int x , int y)
{
    return x/y;
}

int modulus(int x , int y)
{
    return x%y;
}

int main()
{
    int a,b;
    

    printf("enter first number: ");
    scanf("%d",&a);

    printf("enter second number: ");
    scanf("%d",&b);

    printf("sum is: %d \n",add(a,b));
    printf("difference is: %d \n",sub(a,b));
    printf("product is: %d \n",mul(a,b));
    printf("quotient is: %d \n",div(a,b));
    printf("modulus is: %d \n",modulus(a,b));
}
