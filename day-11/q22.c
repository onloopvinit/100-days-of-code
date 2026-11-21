//Q22: Write a program to find profit or loss percentage given cost price and selling price.

#include <stdio.h>
int main()
{
    int cost,sell;

    printf("Enter the cost price\n");
    scanf("%d",&cost);

    printf("Enter the sell price\n");
    scanf("%d",&sell);

    int profit = sell-cost;
    int loss = cost-sell;

    float profit_percentage= ((float)profit/cost)*100;
    float loss_percentage= ((float)loss/cost)*100;

    if (sell==cost)
    {
        printf("No Profit No Loss");
    }
    else if (sell>cost)
    {
        printf("Profit %f%%",profit_percentage);
    }
    else if (cost>sell)
    {
        printf("Loss %f%%",loss_percentage);
    }

    return 0;
}