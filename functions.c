#include <stdio.h>
void hi(); //Declaration 
int main() {
    hi(); //Function call
    return 0;
}
void hi() { //Function definition
    printf("hi\n");
}

float calcprice(float value); //Parameter or Formal parameter 
int main() {
    float value = 100.0;
    printf("Final price : %f \n",calcprice(value));//Argument or Actual parameter
    printf("Value : %f",value); //Output is 100 coz "CHANGES TO PARAMETERS IN FUNCTION DOESN'T CHANGE ITS VALUE IN CALLING FUNCTION".
    return 0;
}
float calcprice(float value) {
    value += 100 * 0.18;
    return value;
}
