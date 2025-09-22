#include<stdio.h>
int main (){
    printf("Enter year ");
    int x ;
    scanf("%d",&x);

    if (x%4==0)
    {
        printf("Leap year");
    }
    else{
        printf("Not leap year");
    }
    
    return 0 ;
}