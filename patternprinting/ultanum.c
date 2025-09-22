#include<stdio.h>
int main (){
printf("Enter number :");
int x;
scanf("%d",&x);

for (int i = 0; i <=x; i++)
{
    for (int j = 0; j <=i; j++)
    {
        printf("%d",j);
    }
    printf("\n");
}

    return 0 ;
}