/*
Happy Numbers in a Range
Take a positive integer and replace it with the sum of the squares of its digits. Keep repeating this step. If the number eventually becomes 1, the original number is called a happy number.

A number that is not happy never reaches 1. Instead, it always reaches the number 4 at some point and then keeps repeating the same values forever.

Given two integers L and R, print all happy numbers from L to R (both included).

Input Format

A single line containing two space-separated integers L and R.

Output Format

Print all happy numbers in the range L to R in increasing order, separated by a single space. If there is no happy number in the range, print -1.

Constraints

1 ≤ L ≤ R ≤ 10000

Sample Input

10 30
Sample Output

10 13 19 23 28
Explanation

Take 19: 1² + 9² = 82, then 8² + 2² = 68, then 6² + 8² = 100, then 1² + 0² + 0² = 1. It reaches 1, so 19 is happy.

Take 20: 2² + 0² = 4. It has reached 4, so it will never reach 1 and 20 is not happy.

Checking every number from 10 to 30 in the same way, only 10, 13, 19, 23 and 28 reach 1.
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int L, R;
    int num, temp, digit, sum;
    int found = 0;
    scanf("%d %d", &L, &R);
    for (num = L; num <= R; num++) {
        temp = num;
        while (temp != 1 && temp != 4) {
            sum = 0;
            while (temp > 0) {
                digit = temp % 10;
                sum = sum + (digit * digit);
                temp = temp / 10;
            }
            temp = sum;
        }
        if (temp == 1) {
            printf("%d ", num);
            found = 1;
        }
    }
    if (found == 0) {
        printf("-1");
    }
    return 0;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
