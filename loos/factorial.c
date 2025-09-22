#include<stdio.h>
int main (){
    printf("Enter a number : ");
    int x ;
    scanf("%d",&x);
int y =1;
    for (int i = 1; i <=x; i++)
    {
        y=y*i;
    }
    printf("Factorial of number is : %d",y);

    return 0 ;
}