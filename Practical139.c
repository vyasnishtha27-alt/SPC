/*
Question 5: Online Shopping Discount Calculator

Medium

Problem Statement

An online shopping platform offers a 10% discount on purchases of ₹5,000 or more and 
a 5% discount on smaller purchases.

Write a C program that accepts the total purchase amount and calculates the applicable 
discount using the conditional operator.

After applying the discount, add 18% GST to the discounted amount and display the final 
payable amount.

Sample Input

6000

Sample Output

Purchase Amount: 6000.00
Discount Percentage: 10
Discount Amount: 600.00
Amount After Discount: 5400.00
GST: 972.00
Final Payable Amount: 6372.00
*/


#include<stdio.h>

int main()
{
    float total_purchase_amount;
    float discount;
    scanf("%f",&total_purchase_amount);

    printf("Purchase Amount: %.2f\n",total_purchase_amount);

    if(total_purchase_amount>=5000)
    {
        printf("Discount percentage: %d\n",10);
        discount = 0.1*total_purchase_amount;
        printf("Discount Amount: %.2f\n",discount);

    }
    else{
        printf("Discount percentage: %d",5);
        discount = 0.05*total_purchase_amount;
        printf("Discount Amount: %.2f\n",discount);
    }

    float amount = total_purchase_amount - discount;
    printf("Amount after Purchase: %.2f\n",amount);

    float GST;
    GST = 0.18*amount;
    printf("GST: %.2f\n",GST);

    float final_amount;
    final_amount = amount + GST;
    printf("Final Payable Amount: %.2f\n",final_amount);

}
