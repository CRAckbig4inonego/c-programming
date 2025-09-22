// 1-2+3-4+5-6...n

#include <stdio.h>
int main()
{
    printf("Enter a number :");
    int x;
    scanf("%d", &x);
    int y = 0;
    int i = 1;
    while (i < x)
    {
        i = i + 2;
        y = y + i;
    }

    printf("%d\n", y);

    int z = 0;
    int a = 0;
    while (a < x)
    {
        a = a + 2;
        z = a + z;
    }

    printf("%d\n", z);

    int b = y;
    int c = -1 * z;
    int p = b + c;

    printf("Sum of series is : %d", -p);

    return 0;
}