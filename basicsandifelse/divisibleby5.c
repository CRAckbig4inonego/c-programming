#include<stdio.h>
int main (){

    printf("Enter a number : ");
    int x;
    scanf("%d",&x);

    if (x%5==0)
    {
        printf("Value is divisible by 5");

    }
    else if (x%5!=0)
    {
        printf("Value is not divisible by 5");
    }
    

    return 0;
}