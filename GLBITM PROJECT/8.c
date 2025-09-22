#include<stdio.h>
int main (){
    printf("Enter a number ");
    int x ;
    scanf("%d",&x);

    if (x%2==0)
    {
        printf("number is even");
    }
    else{
        printf("number is odd");
    }
    
    return 0 ;
}