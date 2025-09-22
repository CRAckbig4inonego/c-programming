#include<stdio.h>
int main (){
    printf("Enter numbers : ");
    float x;
    scanf("%f",&x);
 printf("Enter numbers : ");
    float y;
    scanf("%f",&y);
 printf("Enter numbers : ");
    float z;
    scanf("%f",&z);

    if (x>y && x>z)
    {
        printf("x is greatest ");
    }
     if (y>z && y>x)
    {
        
        printf("y is greatest ");
    }
    else{
        printf("z is greatest ");
    }
    
    


    return 0 ;
}