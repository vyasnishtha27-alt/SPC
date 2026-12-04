/*
Create a program to store marks of students
in an array, calculate total, average, and find
highest/lowest marks. Also implement a 2D
array for matrix addition.
*/


#include <stdio.h>

int main() {
    int marks[50], n, i, total = 0, max, min;
    float avg;
    int a[10][10], b[10][10], sum[10][10], r, c, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    max = marks[0];
    min = marks[0];

    for (i = 0; i < n; i++) {
        total = total + marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }

    avg = (float)total / n;

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n\n", min);

    printf("Enter rows and columns for matrix: ");
    scanf("%d %d", &r, &c);

    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
