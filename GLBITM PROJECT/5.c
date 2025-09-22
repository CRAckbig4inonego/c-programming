#include<stdio.h>
int main (){
    printf ("Enter a : ");
    float x ;
    scanf("%f",&x);
    printf ("Enter b : ");
    float y ;
    scanf("%f",&y);
    
    float z;
    z=x;
    x=y;
    y=z;

printf("New value of a and b is : %f %f ",x,y);
    return 0;
}