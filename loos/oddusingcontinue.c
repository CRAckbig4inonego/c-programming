#include <stdio.h>
int main ()
{   printf("Enter value of n : ");
    int x;
    scanf("%d", &x);
    int i ;
    for ( i = 1; i <= x; i++)
    {  if (i%2==0)
    {
        continue;
    }
    printf("%d ",i);
       }

    return 0;
}