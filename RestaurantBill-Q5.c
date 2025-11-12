#include <stdio.h>

float calculateBill(float foodCost, int people)
{
    float tax = foodCost * 0.08;
    float tip = (foodCost > 50) ? foodCost * 0.15 : foodCost * 0.10;
    float serviceCharge = (people > 6) ? foodCost * 0.05 : 0;
    return foodCost + tax + tip + serviceCharge;
}

int main()
{
    float cost;
    int persons;
    printf("Enter number of people: ");
    scanf("%d", &persons);
    printf("Enter food cost: ");
    scanf("%f", &cost);
    float total = calculateBill(cost, persons);
    printf("Total bill: $%.2f\n", total);
    return 0;
}