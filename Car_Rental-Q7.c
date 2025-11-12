#include <stdio.h>

float calculateRentalCost(int days, float km)
{
    float base = days * 40;
    float kmPerDay = km / days;
    float extra = 0;
    if (kmPerDay > 100)
    {
        extra = (kmPerDay - 100) * days * 0.25;
    }
    float total = base + extra;
    if (days >= 7)
        total *= 0.90;
    return total;
}

int main()
{
    int days;
    float km;
    printf("Enter rental days and kilometers driven: ");
    scanf("%d %f", &days, &km);
    float cost = calculateRentalCost(days, km);
    printf("Rental cost: $%.2f\n", cost);
    return 0;
}