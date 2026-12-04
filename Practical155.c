/*
Write a program to evaluate each of the
following equations.
(i) V = u + at. (ii) S = ut+1/2at2 (iii)
T=2*a+√b+9c (iv) H=√b2+p2
*/

#include<stdio.h>
#include<math.h>

int main()
{
    float u,a,t,b,c;

    scanf("%f %f %f %f %f",&u, &a, &t, &b, &c);

    float V = u+a*t;
    float S = u*t + (1/2)*a*pow(t,2);
    float T = 2*a+sqrt(b)+9*c;
    float H = sqrt(b*b + c*c);

    printf("%.2f\n",T);
    printf("%.2f\n",S);
    printf("%.2f\n",T);
    printf("%.2f\n",H);

}
