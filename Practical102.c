//swapping using pointers

#include <stdio.h>

int swap(int *x, int *y)
{
    *x = *x+*y;
    *y = *x-*y;
    *x = *x-*y;
}

void main()
{
    int a,b;

    printf("enter first: ");
    scanf("%d", &a);

    printf("enter second: ");
    scanf("%d", &b);

    printf("before swapping: a = %d and b = %d \n", a,b);
    swap(&a,&b);
    printf("after swapping: a = %d and b = %d", a,b);
}
    
