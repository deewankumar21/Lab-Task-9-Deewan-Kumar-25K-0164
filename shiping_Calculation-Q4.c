#include <stdio.h>

float calculateShipping(float orderAmount, float weight)
{
    if (orderAmount > 100)
        return orderAmount;
    else
    {
        if (weight < 2)
            return orderAmount + 10;
        else if (weight <= 5)
            return orderAmount + 15;
        else
            return orderAmount + 20;
    }
}

int main()
{
    float amount, weight;
    printf("Enter order amount: ");
    scanf("%f", &amount);
    printf("Enter order package weight: ");
    scanf("%f", &weight);
    float total = calculateShipping(amount, weight);
    printf("Total cost: $%.2f\n", total);
    return 0;
}