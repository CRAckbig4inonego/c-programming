#include <stdio.h>
int main()
{
    printf("ENTER A NUMBER :");
    float x;
    scanf("%f", &x);

    int a = 1;
    for (int i = 1; i <= x; i++)
    {
        printf("%d ", a);
        a = 2 * a;
    }
    return 0;
}