/*
. Write a C program that takes the price of a product and quantity, then calculates the total
price including 18% GST.
Formula:
Subtotal = Price × Quantity
GST = 18% of Subtotal
Final Amount = Subtotal + GST
*/

#include <stdio.h>

int main()
{
    int price,quantity;
    printf("enter price: ");
    scanf("%d",&price);

    printf("enter quantity: ");
    scanf("%d",&quantity);

    int subtotal = price*quantity;
    int GST = 0.18*subtotal;
    int final_amount = subtotal + GST;
    
    printf("the total price is: %d",final_amount);

    return 0;
}
