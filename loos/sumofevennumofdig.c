#include <stdio.h>

int main()
{
    printf("Enter a number : ");
    int x;
    scanf("%d",&x);
    
    int ld =0;
    int y =0;
    
    while (x!=0)
    {
         ld = x%10;
        if (x%2==0){
            
            y=y+ld;
        }
        else{
            y=y ;
        }
        
        
        x=x/10;
        
    }
printf("Sum of all even digits is %d",y);
    return 0;
}