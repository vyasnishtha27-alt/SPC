/*
Create a program to check a number is
Armstrong or not using for loop.
*/

#include <stdio.h>

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) != 2) {
        return 0;
    }

    int found = 0; 

    for (int i = a; i <= b; i++) {
        
        
        int temp = i;
        int digits = 0;
        while (temp > 0) {
            digits++;
            temp = temp / 10;
        }
    temp = i;
        int sum = 0;
        while (temp > 0) {
            int remainder = temp % 10; 
            int power_result = 1;
            for (int k = 0; k < digits; k++) {
                power_result = power_result * remainder;
            }

            sum = sum + power_result; 
            temp = temp / 10;        
        }

        if (sum == i) {
            if (found > 0) {
                printf(" ");
            }
            printf("%d", i);
            found++; 
        }
    }if (found == 0) {
        printf("-1");
    }
  printf("\n");  
    return 0;
}