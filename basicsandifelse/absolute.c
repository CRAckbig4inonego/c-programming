#include<stdio.h>
int main (){

    printf("Enter a number : ");
    float x;
    scanf("%f",&x);

    if (x>0)
    {
        printf("absolute value is : %f",x);

    }
    else if (x<0)
    {   float y = -1*x;

        printf("absolute value is %f",y);
    }
    

    return 0;
}