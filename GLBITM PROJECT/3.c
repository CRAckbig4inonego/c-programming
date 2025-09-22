#include <stdio.h>
int main()
{

    printf("Enter value of radius : ");
    float r, pie, are, cir;
    scanf("%f", &r);

    pie = 22.0 / 7;

    are = pie * r * r;

    cir = 2 * pie * r;

    printf("Area and circumference of circle is : %f 5 %f ", are, cir);
    return 0;
}