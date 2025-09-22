#include<stdio.h>
int main (){
    printf("Enter number :");
    int x;
    scanf("%d",&x);

    for (int i = 1; i <=x; i++)
    {   int a = 1;
        for ( int j = 1; j <=i; j++)
        {
            if (i%2!=0)
            {
                printf("%d ",j);
            }
            else{
                int d =64 +a;
                char ch = (char)d;
                printf("%c ",ch);
                a++;
            }
        }
        printf("\n");
    }
     return 0 ;
}