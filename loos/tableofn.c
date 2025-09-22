#include <stdio.h>
int main()
{
    printf("enter a number n :");
    double x;
    scanf("%lf", &x);

    for (int i = x; i <= 10 * x; i = i + x)
    {
        printf("%d ", i);
    }

     return 0;
}
