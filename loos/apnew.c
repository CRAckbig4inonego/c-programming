#include<stdio.h>
int main (){

    printf("Enter a number : ");
    float x;
    scanf("%f",&x);

    for (int i = 4; i <=3*x+1; i=i+3)
    {
        printf("%d",i);
    }
    
    return 0 ;
}