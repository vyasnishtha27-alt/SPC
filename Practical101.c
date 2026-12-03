// input total distance , fuelprice , tollcharges
// find fuelprice per km , total money spent during entire jourmey 

#include <stdio.h>

int main()
{
    int distance;
    int fuel_price;
    int toll;

    printf("enter distance: ");
    scanf("%d", &distance);

    printf("enter fuel price: ");
    scanf("%d", &fuel_price);

    printf("enter toll price: ");
    scanf("%d", &toll);

    int fuel_per_km = fuel_price/distance;
    printf("fuel price per km is: %d \n", fuel_per_km);

    int total_price = toll + fuel_price;
    printf("the total price is: %d", total_price);

    return 0;

}

