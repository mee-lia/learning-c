/*The "digital root" of a number is what you get by repeatedly summing its digits until you're left with a single digit.
Example: 9875
9+8+7+5 = 29 (still 2 digits)
2+9 = 11 (still 2 digits)
1+1 = 2 (single digit — done!)
So the digital root of 9875 is 2.*/
#include <stdio.h>

void sum(int n){
    int s=0,d;
    while(n!=0){
        d=n%10;
        n=n/10;
        s+=d;
    }
    if(s/10==0){
        printf("%d",s);
    }
    else sum(s);
}
int main(){
    int N;
    scanf("%d",&N);
    sum(N);
    return 0;
}
