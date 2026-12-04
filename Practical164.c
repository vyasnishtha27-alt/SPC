/*
Write programs for: (a) printing first 10
Fibonacci numbers, (b) sum of even numbers
till N, (c) use break/continue/goto in a loop.
*/

// part A

/*


#include <stdio.h>

int main() {
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum = %d", sum);
    return 0;
}


// part B

#include <stdio.h>

int main() {
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum = %d", sum);
    return 0;
}

*/


// part C

#include <stdio.h>

int main() {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 2)
            continue;
        if (i == 5)
            break;
        if (i == 4)
            goto end;
        printf("%d ", i);
    }
end:
    printf("\nJumped out of loop");
    return 0;
}
