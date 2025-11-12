#include <stdio.h>

float checkAcademicStanding(int m1, int m2, int m3)
{
    float avg = (m1 + m2 + m3) / 3.0;
    if (avg >= 50 && m1 >= 40 && m2 >= 40 && m3 >= 40)
    {
        printf("PASS\n");
    }
    else
    {
        printf("FAIL\n");
        if (avg < 50)
            printf("Reason: Average below 50\n");
        if (m1 < 40)
            printf("Reason: Subject 1 below 40\n");
        if (m2 < 40)
            printf("Reason: Subject 2 below 40\n");
        if (m3 < 40)
            printf("Reason: Subject 3 below 40\n");
    }
    return avg;
}

int main()
{
    int s1, s2, s3;
    printf("Enter marks for 1st subject: ");
    scanf("%d", &s1);
    printf("Enter marks for 2nd subject: ");
    scanf("%d", &s2);
    printf("Enter marks for 3rd subject: ");
    scanf("%d", &s3);
    float average = checkAcademicStanding(s1, s2, s3);
    printf("Average: %.2f\n", average);
    return 0;
}