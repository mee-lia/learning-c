#include <stdio.h>
// Biggest of four numbers
/*int main() {
    float a, b, c, d;
    printf("Enter no 1 ");
    scanf("%f", &a);
    printf("Enter no 2 ");
    scanf("%f", &b);
    printf("Enter no 3 ");
    scanf("%f", &c);
    printf("Enter no 4 ");
    scanf("%f", &d);

    float big = a;
    if (b > big) big = b;
    if (c > big) big = c;
    if (d > big) big = d;

    printf("Biggest no = %f\n", big);
    return 0;
} 


int main() {
    float p,c,m;
    printf("Phy Marks : ");
    scanf("%f",&p);
    printf("Chem Marks : ");
    scanf("%f",&c);
    printf("Maths Marks : ");
    scanf("%f",&m);
    float avg =(p+c+m)/3;
    printf("Total Marks : %f\n",p+c+m);
    printf("Average Marks : %f\n",avg);
    if (p>40 && c>40 && m>40){
        printf("Pass \n");
    }
    else printf("Fail \n");

    return 0;
}


int main() {
    int x,y,z;
    scanf("%d",&x);
    scanf("%d",&y);
    scanf("%d",&z);
    if(x+y>z && x+z>y && y+z>x){
        printf("Valid Triangle \n");
        if (x==y==z){
            printf("Equilateral \n");
        }
        else if (x==y || y==z || x==z){
            printf("Isosceles \n");
        }
        else printf("Scalene \n");

    }
    else printf("Invalid Triangle");

    return 0;
}

int main() {
    int amt = 586;
    int rec;
    int fivehun=0,twohun=0,hun=0,fifty=0,twenty=0,ten=0,bal;
    printf("Amount to be paid is 586 : ");
    scanf("%d",&rec);
    if (rec==amt){
        printf("Balance is zero");
    }
    else if(rec<amt) printf("Payment insufficient");
    else if(rec>amt){
        bal=rec-amt;

        fivehun=bal/500; bal=bal%500;
        twohun=bal/200;  bal=bal%200;
        hun=bal/100;     bal=bal%100;
        fifty=bal/50;    bal=bal%50;
        twenty=bal/20;   bal=bal%20;
        ten=bal/10;      bal=bal%10;

        printf("Balance = %d\n",fivehun*500+twohun*200+hun*100+fifty*50
        +twenty*20+ten*10+bal);
        printf("Denominations of 500 = %d\n",fivehun);
        printf("Denominations of 200 = %d\n",twohun);
        printf("Denominations of 100 = %d\n",hun);
        printf("Denominations of 50= %d\n",fifty);
        printf("Denominations of 20= %d\n", twenty);
        printf("Denominations of 10= %d\n",ten);
        printf("Coins = %d",bal);
    }


    return 0;
}*/
int main() {
    // TIME DIFFERENCE CALCULATOR
    int h1,h2,m1,m2,H,M,t1,t2,diff;
    scanf("%d",&h1);
    scanf("%d",&m1);
    scanf("%d",&h2);
    scanf("%d",&m2);
    t1=h1*60+m1;
    t2=h2*60+m2;
    if (h1>h2){
        diff=24*60+t2-t1;
    }
    else diff=t2-t1;
    H=diff/60;
    M=diff%60;
    printf("Time difference: Hours = %d,  Minutes = %d", H, M);
    return 0;
}
