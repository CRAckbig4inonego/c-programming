#include<stdio.h>
int main (){
    printf("Enter a number :");
    int x;
    scanf("%d",&x);

    if (x%1==0 && x%x==0 &&x>1)
    {
        printf("Number is prime");
    }
    else{
        printf("not prime");
    }
    return 0 ;
}