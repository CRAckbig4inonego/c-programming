#include<stdio.h>
int main (){

    printf("Enter CP : ");
    float x;
    scanf("%f",&x);
    printf("Enter SP : ");
    float y;
    scanf("%f",&y);
    
    float z = (y-x)/x*100 ;
    if (x<y)
    {
        printf("Profit %f",z);

    }
    else if (x>y)
    {   float p = -1*z;
        printf("Loss %f",p);
    }
    

    return 0;
}