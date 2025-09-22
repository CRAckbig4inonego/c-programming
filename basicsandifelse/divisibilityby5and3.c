#include <stdio.h>
int main()
{
    printf("Enter first number :");
    int x;
    scanf("%d", &x);
    // printf("Enter second number :");
    // int y ;
    // scanf("%d",&y);

    if (x % 5 == 0 && x % 3 == 0)
    {
        printf("Divisible by both");
    }
    else if (x % 5 == 0 && x % 3 != 0)
    {
        printf("Value is divisible by 5 but not by 3");
    }
    else if (x % 5 != 0 && x % 3 == 0)
    {
        printf("Value is divisible by 3 but not by 5");
    }
    else
    {
        printf("Value is not divisible by 3 and 5");
    }

    return 0;
}