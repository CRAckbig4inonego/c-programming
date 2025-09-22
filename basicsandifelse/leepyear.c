#include<stdio.h>
int main (){

    printf("Enter a number : ");
    int x;
    scanf("%d",&x);

    if (x%4==0)
    {
        printf("Leap year");

    }
    else if (x%4!=0)
    {
        printf("Not leap year");
    }
    

    return 0;
}