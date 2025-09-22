#include<stdio.h>
int main (){
    printf("Enter number 1 : ");
    float x ;
    scanf("%f",&x);
     printf("Enter number 2 : ");
    float y ;
    scanf("%f",&y);
     printf("Enter number 3 : ");
    float z ;
    scanf("%f",&z);

    if (x>y && x>z)
    {
        printf("x is greatest");
    }
     if (y>x && y>z)
    {
        printf("y is greatest");
    } if (z>x && z>y)
    {
        printf("z is greatest");
    }


    return 0 ;
}