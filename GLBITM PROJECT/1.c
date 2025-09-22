#include <stdio.h>
int main (){
    printf("Enter marks of first subjects : ");
    float x ;
    scanf("%f",&x);
    printf("Enter marks of second subjects : ");
    float y ;
    scanf("%f",&y);
    printf("Enter marks of third subjects : ");
    float z ;
    scanf("%f",&z);
    printf("Enter marks of forth subjects : ");
    float a ;
    scanf("%f",&a);
    printf("Enter marks of fifth subjects : ");
    float b ;
    scanf("%f",&b);
    float k = (x+y+z+a+b)/5;
    printf("Average of marks is : %f",k);

    return 0 ;
}