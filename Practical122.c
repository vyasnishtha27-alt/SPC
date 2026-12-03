// pattern printing 

/*
1 
1 3 
1 3 5 
1 3 5 7
1 3 5 7 9
*/

#include <stdio.h>

int main()
{
    int n = 5;
    int a;

    for(int i=1; i<=n; i++)
    {
        a = 1;
        for(int j=1; j<=i; j++)
        {
            printf("%d",a);
            a += 2;
        }
        printf("\n");
    }
    return 0;
}
