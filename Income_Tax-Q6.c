#include <stdio.h>

void calculateTax(float gross, float *tax, float *net)
{
    *tax = 0;
    if (gross > 50000)
    {
        *tax += (gross - 50000) * 0.20;
        *tax += (30000) * 0.10;
    }
    else if (gross > 20000)
    {
        *tax += (gross - 20000) * 0.10;
    }
    *net = gross - *tax;
}

int main()
{
    float income, taxAmount, netIncome;
    printf("Enter gross income: ");
    scanf("%f", &income);
    calculateTax(income, &taxAmount, &netIncome);
    printf("Tax: $%.2f\nNet Income: $%.2f\n", taxAmount, netIncome);
    return 0;
}