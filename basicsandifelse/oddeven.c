#include<stdio.h>
int main (){
    printf("Enter a number : ");
    int x;
    scanf("%d",&x);

    if (x%2==0){
        printf("Value is even");
    }
    else{
        printf("Value is odd");
    }

    return 0 ;
}