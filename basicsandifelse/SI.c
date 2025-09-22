#include<stdio.h>
int main()
{   
    printf("Enter value of principle : ");
    float x ;
    scanf("%f",&x);
     printf("Enter value of rate : ");
    float y ;
    scanf("%f",&y);
     printf("Enter value of time : ");
    float z ;
    scanf("%f",&z);

    float a = (x*y*z)/100;
    printf("Value of si is : %f",a);

    return 0;
}