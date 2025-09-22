#include<stdio.h>
int main (){
printf("Enter number of rows : ");
int x;
scanf("%d",&x);
printf("Enter number of columns : ");
int y;
scanf("%d",&y);
for (int i = 1; i <=x; i++)
{
    for (int  i = 1; i <=y; i++)
{

    printf("*");
}

}
    return 0 ;
}