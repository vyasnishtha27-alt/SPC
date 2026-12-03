//pattern printing

/*
1 3 5 7
1 3 5 7
1 3 5 7
1 3 5 7
*/

#include <stdio.h>

int main()
{
    int n=4;
    int a;
    
    for(int i=1;i<=n; i++)
    {
        a = 1;
        for(int j=1; j<=n; j++)
        {
            printf("%d",a);
            a += 2;
        }
        printf("\n");
    }

    return 0;
}
