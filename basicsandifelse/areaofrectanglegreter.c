#include<stdio.h>
int main()
{
    printf("Enter a number :");
    float x;
    scanf("%f",&x);

     printf("Enter another number :");
    float y;
    scanf("%f",&y);
    float z = x*y;

    printf ("area of rectangle is : %f \n",z);

    float p = 2*(x+y);
    printf("Perimeter of rectangle is : %f\n",p);

    if (p>z)
    {
        printf("area is greater \n");

    }
    else 
    {
      printf("perimeter is greater ");
    }
    
    return 0 ;
}