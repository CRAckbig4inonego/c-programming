#include <stdio.h>
#include<math.h>
int main()
{
    printf("Enter value of principle : ");
    float x;
    scanf("%f", &x);
    printf("Enter value of rate : ");
    float y;
    scanf("%f", &y);
    printf("Enter value of time : ");
    float z;
    scanf("%f", &z);

    float SI = (x * y * z) / 100;

               printf("Value of SI is : %f\n", SI);

    float A = x * pow((1 +( y / 100)), z);
    float CI = A - x;
    printf("Value of CI is : %f", CI);

    return 0;
}