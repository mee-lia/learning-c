#include <stdio.h>

int main() {
    int x; x=4; int y=x; //Valid
    
    // int x,y=x  //Invalid as x is used in the same line it's declared.
    //char c='**' // Invalid as warning is generated. It's preferred to use a single chr because                multi chr takes too much space.
     //Conditional Statements
    //Positive or Negative No
    int i;
    printf("Enter a no : ");
    scanf("%d",&i);
    if(i>0){
        printf("Positive integer\n");
    }
    else if(i<0) 
        printf("Negative integer \n"); // If the block contains only a single line,then curly braces isn't necessary.
    
    else{ 
        printf("Neither positive nor negative");
    }
    
   // Ternary Operator - To write a conditional expression precisely.
   int age;
   printf("Enter age : ");
   scanf("%d",&age);
   age >= 18 ? printf("Adult\n") : printf("Not an adult\n");
   // ? means if and : means else

    //Switch Operator 
    /* Case can be written in any order.
        Nested switch is allowed. */
    char alpha;
    printf("Enter (a-c): ");
    scanf(" %c",&alpha);
    switch(alpha) {
        case 'a' : printf("1\n");
               break;
        case 'c' : printf("3\n");
               break;
        case 'b' : printf("2\n");
               break;
        default : printf("Not a,b,c\n"); // Similar to else 

    }
    // Nested if
    float p;
    printf("Enter a no: ");
    scanf("%f",&p);
    if (p>0) {
        printf("Positive and ");
        if ((int)p%2==0){
            printf("Even\n");

        } else{
            printf("Odd\n");
        }
    }else if(p<0) {
        printf("Negative\n");
        
    } else {
        printf("Neither positive nor negative\n");
    }
    printf("Thanks for using!\n");
    
    char k;
    printf("Enter an alphabet: ");
    scanf(" %c",&k);
    if(k>='a' && k<='z'){ // OR k>=97 && k<=122
        printf("Lowercase\n");
    }else if(k>='A' && k<='Z'){ // OR k>=65 && k<=90
     
        printf("Uppercase\n");
    }
    else
        printf("Invalid Entry\n");
    


    return 0;
}
