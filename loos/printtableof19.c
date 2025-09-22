#include <stdio.h>
int main ()
{   printf("Enter value of n : ");
    int x;
    scanf("%d", &x);
    int i ;
    for ( i = 1; i <= x; i++)
    {  if (i%19==0)
    {
       printf("%d ",i);
    }
    
        // printf("%d\n",i);
    }

    return 0;
}