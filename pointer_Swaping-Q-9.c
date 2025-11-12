#include <stdio.h>

int main()
{
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    // Swap pointers
    int *temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    // Modify values via new pointers
    *p1 += 10; // b becomes 210
    *p2 -= 20; // c becomes 280
    *p3 *= 2;  // a becomes 200

    // Reassign pointers
    p1 = &b;
    p2 = &c;
    p3 = &a;

    *p1 = 999;
    *p2 = 888;
    *p3 = 777;

    printf("a = %d, b = %d, c = %d\n", a, b, c);
    return 0;
}