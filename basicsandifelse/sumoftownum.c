#include<stdio.h>
int main()
{
    printf("Enter value of first number : ");
    float x ;
    scanf("%f",&x);

    
    printf("Enter value of second number : ");
    float y ;
    scanf("%f",&y);

    float z = x+y ;
    printf("value of sum is : %f",z);
    return 0 ;
}