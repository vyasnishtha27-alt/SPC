
// Factorial using recursion

#include <stdio.h>

int fact(int n)
{
    if (n<=1){
        return 1;
    }

    return n*fact(n-1);
}


void main()
{
    int n;
    scanf("%d", &n);
    int final_answer = fact(n);
    printf("final answer is: %d", final_answer);
}
