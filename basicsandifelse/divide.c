#include<stdio.h>
int main ()
{
    printf("Enter first num is :");
    int x ;
    scanf("%d",&x);
    printf("Enter second num is :");
    int y ;
    scanf("%d",&y);

    int z = x%y;

    printf ("Value of reminder is : %d",z);



    return 0;
}