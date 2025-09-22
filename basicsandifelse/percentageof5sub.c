    #include<stdio.h>
int main()
{   
    printf("Enter mark of Maths :" );
        float x;
        scanf("%f",&x );

       printf("Enter mark of Physics : " );
        float y;
        scanf("%f",&y);
       printf("Enter mark of English : " );
        float z;
        scanf("%f",&z);  
         printf("Enter mark of Chemistry : ");
        float a;
        scanf("%f",&a);
         printf("Enter mark of Hindi : " );
        float b;
        scanf("%f",&b);

        float c = (x+y+x+a+b)/500*100;
        printf("Percentage of marks is : %f",c);

    return 0;
}

