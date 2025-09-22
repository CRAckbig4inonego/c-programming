#include<stdio.h>
int main ()
{
    printf("Enter a number :");
    int x ;
    scanf("%d",&x);

    printf("Enter another number :");
    int y ;
    scanf("%d",&y);

    int z = x%y;
    printf("Value of reminder : %d",z);

    return 0 ;
}