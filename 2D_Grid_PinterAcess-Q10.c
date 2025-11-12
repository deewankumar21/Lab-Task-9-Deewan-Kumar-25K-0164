#include <stdio.h>

int main()
{
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}};

    int *ptr = &grid[0][0];

    // Access using single pointer
    printf("First element: %d\n", *ptr);            // 1
    printf("Element at ptr + 5: %d\n", *(ptr + 5)); // 6

    int *row2 = &grid[1][0];
    printf("First of row 2: %d\n", *row2); // 5
    printf("row2[-1]: %d\n", row2[-1]);    // 4 (previous row last element)

    // Scan for divisible by 3
    printf("Numbers divisible by 3: ");
    for (int i = 0; i < 12; i++)
    {
        if (ptr[i] % 3 == 0)
        {
            printf("%d ", ptr[i]);
        }
    }
    printf("\n");

    // Last element via pointer
    printf("Last element: %d\n", *(ptr + 11)); // 12

    return 0;
}