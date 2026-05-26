#include <stdio.h>
#include <math.h>

int main() {
    // Area of a square
    float a;
    printf("Enter side : ");
    scanf("%f",& a);
    printf("Area = %f",a*a);
    
   //Var should be declared before using it.
    int x,y;
    x=2,y=3; //Valid
    //int a=b=8; //Invalid 
    int p=7,q = 2; //Valid 

    //Using power
    printf("%f \n",pow(x,y));  // As pow is float.
    
    int k= pow(p,q);     //Implicit Conversion 
    printf("%d",k);
  
    /* Relational Operators
    True - 1, False - 0. */
    printf("%d",9==7);  

    //Logical Operators 
    //Not - !, And - &&(both True), Or - ||(either True)
    printf("%d \n", 3==3 && 4!=8);
    printf("%d \n", 2<5 || 6>=6);
    printf("%d \n", !(8<100));

   //Checking if a no is divisible by 2 or not.
    int num;
    printf("Enter a no : ");
    scanf("%d", &num);
    printf("1 is displayed if the no is divisible by 2, else 0 will be displayed\n ");
    printf("%d",!(num%2!=0));

    // Easy way
    int no;
    printf("Enter a no : ");
    scanf("%d", &no);
    printf("1 is displayed if the no is divisible by 2, else 0 will be displayed\n ");
    printf("%d",no%2==0);
    
   


    return 0;
}
