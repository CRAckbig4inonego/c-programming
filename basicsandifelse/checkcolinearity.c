#include<stdio.h>
int main(){
    printf("Enter all four coordinates");
    float a,b,c,d,e,f,g,h;
    scanf("%f %f %f %f %f %f %f %f \n",&a,&b,&c,&d,&e,&f,&g,&h);

    float x = (c-d)/(b-a);

    float y = (h-g)/(f-e);

    if (x==y)
    {
        printf("collinear");
    }
    else{
        printf("Non colliear");
    }
    

    return 0 ;
}