#include <stdio.h>

int processTransaction(int remainingLimit, int transactionAmount)
{
    if (transactionAmount <= remainingLimit)
    {
        remainingLimit -= transactionAmount;
        printf("APPROVED\n");
    }
    else
    {
        printf("DECLINED\n");
    }
    return remainingLimit;
}

int main()
{
    int limit = 5000, amount;
    printf("Enter transaction amount: ");
    scanf("%d", &amount);
    limit = processTransaction(limit, amount);
    printf("Remaining limit: $%d\n", limit);
    return 0;
}