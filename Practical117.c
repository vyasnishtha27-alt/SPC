/*
 Point inside a rectangle — medium
Input coordinates x and y.
The rectangle extends from x = 0 to 10 and y = 0 to 5. Print exactly one result:
Outside
On boundary
Inside
Test cases: (0, 3) → On boundary; (5, 3) → Inside; (11, 0) → Outside.
*/

#include<stdio.h>

int main()
{
    int x,y;
    printf("enter coordinates: ");
    scanf("%d %d",&x, &y);

    if(x>=0 && x<=10 && y>=0 && y<=5){
        if(x==0 || y==0){
            printf("on boundry");
        }

        else{
            printf("inside");
        }
    }

    else{
        printf("outside");
    }
}
