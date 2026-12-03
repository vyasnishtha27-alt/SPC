// vending machine system 


#include<stdio.h>

int main()
{
    int N;
    int balance = 0;
    int total_revenue =0;
    int total_sold_unit =0;
    int succsessful_purchase =0;
    int failed_purchase =0;
    int stock_water = 10;
    int stock_juice = 8;
    int stock_sandwich = 5;
    int command;
    int amount;
    int product_code;
    int quantity;
    int price_water = 20;
    int price_juice = 35;
    int price_sandwich = 50;

    scanf("%d",&N);
    if(N>=1 && N<=100)
    {
        for(int i=0; i<N; i++)
        {
            scanf("%d",&command);

            switch(command)
            {
                case 1: //add money
                {
                    scanf("%d",&amount);
                    if(amount==10 || amount==20 || amount==50 || amount==100 || amount==200 )
                    {
                        balance += amount;
                        printf("Money added\n");
                    }
                    else
                    {
                        printf("invalid amount\n");
                    }
                    break;
                }

                case 2: //purchase
                {
                    scanf("%d %d",&product_code, &quantity);

                    if(product_code>0 && product_code<=3) 
                    {
                        if(product_code==1)
                        {
                            if(0<quantity<=stock_water)
                            {
                                int total_cost_water = quantity*price_water;
                                if(balance>total_cost_water)
                                {
                                    printf("purchase successful\n");
                                    balance -= total_cost_water;
                                    stock_water -= quantity;
                                    total_revenue += total_cost_water;
                                    total_sold_unit ++;
                                    succsessful_purchase ++;
                                }

                                else{
                                    printf("insufficient balance\n");
                                    failed_purchase ++;
                                }
                            }

                            else
                            {
                                printf("Insufficient Stock\n");
                                failed_purchase ++;
                            }
                        }

                        else if(product_code==2)
                        {
                            if(0<quantity<stock_juice)
                            {
                                int total_cost_juice = quantity*price_juice;
                                if(balance>total_cost_juice)
                                {
                                    printf("purchase successful\n");
                                    balance -= total_cost_juice;
                                    stock_juice -= quantity;
                                    total_revenue += total_cost_juice;
                                    total_sold_unit ++;
                                    succsessful_purchase ++;
                                }

                                else{
                                    printf("Insufficient Balance\n");
                                    failed_purchase ++;
                                }
                            }

                            else{
                                printf("Insufficient stock\n");
                                failed_purchase ++;
                            }
                        }

                        else if(product_code==3)
                        {
                            if(0<quantity<stock_sandwich)
                            {
                                int total_cost_sandwich = quantity*price_sandwich;
                                if(balance>total_cost_sandwich)
                                {
                                    printf("purchase successful\n");
                                    balance -= total_cost_sandwich;
                                    stock_sandwich -= quantity;
                                    total_revenue += total_cost_sandwich;
                                    total_sold_unit ++;
                                    succsessful_purchase ++;
                                }

                                else{
                                    printf("Insufficient Balance\n");
                                    failed_purchase ++;
                                }
                            }

                            else{
                                printf("Insufficient stock\n");
                                failed_purchase ++;
                            }
                        }
                    }

                    else
                    {
                        printf("invalid\n");
                    }
                    break;
                }

                case 3:  //restock
                {
                    scanf("%d %d",&product_code,&quantity);

                    if(product_code>0 && product_code<=3)
                    {
                        if(product_code==1)
                        {
                            if(quantity<0)
                            {
                                printf("invalid\n");
                            }

                            else{
                                if(quantity + stock_water>20)
                                {
                                    printf("stock limit reached\n");
                                }

                                else{
                                    printf("restock successful\n");
                                    stock_water += quantity;
                                }
                            }
                        }

                        else if(product_code==2)
                        {
                            if(quantity<0)
                            {
                                printf("Invalid\n");
                            }

                            else{
                                if(stock_juice + quantity >20)
                                {
                                    printf("stock limit reached\n");
                                }

                                else{
                                    printf("restock successful\n");
                                    stock_juice += quantity;
                                }
                            }
                        }

                        else if(product_code==3)
                        {
                            if(quantity<0)
                            {
                                printf("Invalid\n");
                            }

                            else{
                                if(stock_sandwich + quantity >20)
                                {
                                    printf("stock limit reached\n");
                                }

                                else{
                                    printf("restock successful\n");
                                    stock_sandwich += quantity;
                                }
                            }
                        }
                    }

                    else{
                        printf("invalid\n");
                    }
                    break;
                }

                case 4:
                {
                    if(balance==0)
                    {
                        printf("No Balance\n");
                    }
                    else{
                        printf("Cashout amount: %d\n",balance);
                        balance = 0;
                    }
                    break;
                }

                case 5:
                {
                    printf("balance: %d\n",balance);
                    printf("Stock: %d %d %d\n",stock_water,stock_juice, stock_sandwich);
                    break;
                }
                

            }
        }
        printf("Balance: %d\n",balance);
        printf("Total Sale Revenue: %d\n",total_revenue);
        printf("Number of units sold: %d\n",total_sold_unit);
        printf("Number of Successful Purchases: %d\n",succsessful_purchase);
        printf("Number of Failed purchases: %d\n",failed_purchase);
        printf("Stock: %d %d %d\n",stock_water,stock_juice, stock_sandwich);
    }
       
}

