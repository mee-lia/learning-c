// Online C compiler to run C program online
#include <stdio.h>
int gcd(int x,int y),lcm(int p,int q);
int gcd(int x,int y){
    int gcd;
    int small=x;
    if (y<small){
         small=y;
    }
    for(int i=1;i<=small;i++){
        if(x%i==0 && y%i==0){
            gcd=i;
        }
    }
    return gcd;
}
int lcm(int p,int q){
    int lcm=(p*q)/gcd(p,q);
    return lcm;
}

    
int main() {
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    printf("GCD = %d \n",gcd(a,b));
    printf("LCM = %d ",lcm(a,b));


    return 0;
}
