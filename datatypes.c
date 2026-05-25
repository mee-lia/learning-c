#include <stdio.h>

int main() {
    //Datatypes
    int num=19;
    float g = 9.8;
    char hash = '#';
    /*Let us 
    check the 
    output now.*/
    printf("Number : %d", num);
    printf("Acceleration due to gravity : %f",g);
    printf("Special symbol : %c \n", hash);

    //To get each output line by line, use \n.
    printf("Number : %d \n", num);
    printf("Acceleration due to gravity : %f\n",g);
    printf("Special symbol : %c \n", hash);
    
    //Input
    int price;
    printf("Enter Price : ");
    scanf("%d",&price);
    printf("The Price is %d",price);

     //Trial
    int a;
    scanf("%d",&a);
    printf("%d \n",a);
    
    //Difference of two numbers
    float x,y;
    printf("Enter x : ");
    scanf("%f",&x);
    printf("Enter y : ");
    scanf("%f",&y);
    printf("Difference: %f",x-y);
    
    

    return 0;
}
    
