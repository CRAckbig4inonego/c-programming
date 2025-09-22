#include<stdio.h>
#include<math.h>
int main (){
    printf("Enter a number : ");
    int a ;
    scanf("%d",&a);
    printf("Enter b number : ");
    int b ;
    scanf("%d",&b);

    int z = pow((a),b);
    printf("%d",z);
    return 0 ;
}
