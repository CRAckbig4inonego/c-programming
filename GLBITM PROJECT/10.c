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

    if (k>90 && k<100)
    {
        printf("\nA");
    }
     else if (k>80 && k<=90)
    {
        printf("\nB");
    } 
    else if (k>70 && k<=80)
    {
        printf("\nC");
    } else if (k>60 && k<=70)
    {
        printf("\nD");
    }else  if (k>50 && k<=60)
    {
        printf("\nE");
    }else if (k>40 && k<=50)
    {
        printf("\nF");
    }
    
    return 0 ;
}