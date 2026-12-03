
// factorial using for loop 

#include <stdio.h>

int fact(int n)
{
    int product;
    product =1;
    for(int i=1; i<=n ; i++){
        product*= i;
    }
    return product;
}

void main()
{
    int n;
    scanf("%d", &n);
    int final_answer = fact(n);
    printf("final answer is: %d", final_answer);
}
