#include <stdio.h>
int main()
{

    printf("Enter your total marks :");
    float x;
    scanf("%f", &x);

    if (x > 90 && x <= 100)
    {
        printf("Excellent");
    }
    else if (x > 80 && x <= 90)
    {
        printf("Very good");
    }
    else if (x > 70 && x <= 80)
    {
        printf("Good");
    }
    else if (x > 60 && x <= 70)
    {
        printf("Can do better");
    }
    else if (x > 50 && x <= 60)
    {
        printf("Average");
    }
    else if (x > 40 && x <= 50)
    {
        printf("Below average");
    }
    else
    {
        printf("Fail");
    }
    return 0;
}