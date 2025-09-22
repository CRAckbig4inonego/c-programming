#include <stdio.h>
int main()
{
    printf("Enter a number : ");
    int x;
    scanf("%d", &x);
    int ld = 0;
    int y = 0;
    while (x!= 0)
    {
        ld = x % 10;
        y = y + ld;
        x=x/10;
    }

    printf("Sum of total digits %d", y);

    return 0;
}