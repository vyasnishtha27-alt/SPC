/*

Question 8: Three-Digit Number Analyzer

Medium

Problem Statement

Write a C program that accepts a positive three-digit integer and performs the following operations:

* Extracts its individual digits.
* Calculates the sum of the digits.
* Calculates the product of the digits.
* Reverses the number.
* Determines whether the original number is a palindrome.

Use arithmetic and relational operators to perform these operations without loops or conditional statements.

Sample Input 1

121

Sample Output 1

First Digit: 1
Second Digit: 2
Third Digit: 1
Sum of Digits: 4
Product of Digits: 2
Reversed Number: 121
Palindrome: Yes

Sample Input 2

345

Sample Output 2

First Digit: 3
Second Digit: 4
Third Digit: 5
Sum of Digits: 12
Product of Digits: 60
Reversed Number: 543
Palindrome: No


*/


#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);

    int n1,n2,n3;
    n1 = n/100;
    n2 = (n%100)/10;
    n3 = (n%100)%10;

    int pallindrome;

    int sum = n1+n2+n3;
    int product = n1*n2*n3;
    int reverse = 100*n3 + 10*n2 + n1;

    if(n==reverse)
    {
        pallindrome=1;
    }

    else{
        pallindrome=0;
    }

    printf("First Digit: %d\n",n1);
    printf("Second Digit: %d\n",n2);
    printf("Third Digit: %d\n",n3);
    printf("Sum of Digits: %d\n",sum);
    printf("Product of Digits: %d\n",product);
    printf("Reversed Number: %d\n",reverse);
    if(pallindrome==1){
        printf("Pallindrome: Yes\n");
    }
    else{
        printf("Pallindrome: No\n");
    }

}
