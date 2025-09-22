#include <stdio.h>
int main()
{
    printf("Enter a:");
    float x;
    scanf("%f", &x);
    printf("Enter comman diffrence:");
    float y;
    scanf("%f", &y);
    printf("Enter how much term do you want:");
    float z;
    scanf("%f", &z);
    

    for (int i = x; i <= z*(x + y); i = i + y)
    {
        printf("%d ", i);
    }

    return 0;
}