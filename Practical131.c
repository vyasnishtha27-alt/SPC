/*
Write a C program to calculate the distance between two points (x1, y1) and (x2,
y2)
*/

#include<stdio.h>
#include<math.h>
int main()
{
    int x1 , y1 , x2 , y2;
    printf("enter coordinates 1: ");
    scanf("%d %d",&x1,&y1);

    printf("enter coordinates 2: ");
    scanf("%d %d",&x2,&y2);

    int a1 = x2-x1;
    int a2 = y2-y1;
    printf("%d\n",a1);
    printf("%d\n",a2);
    int A1 = pow(a1,2);
    int A2 = pow(a2,2);
    printf("%d\n",A1);
    printf("%d\n",A2);
    int B1 = A1 + A2;
    printf("%d\n",B1);
    float B2 = sqrt(B1);
    printf("%.3f\n",B2);

    printf("distance: %f",B2);
    return 0;
}
