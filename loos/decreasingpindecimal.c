#include<stdio.h>
int main (){
    printf("Enter a number :");
    float x;
    scanf("%f",&x);

    float a =100.0;
    for (int i = 1; i <= x; i++)
    {
        printf("%f ",a);
        a=a/2;
    }
    
    return 0 ;
}