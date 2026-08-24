#include <stdio.h>
 // PRIME FACTORISATION
 //TRIAL
 /*int main() {
    int n;
    scanf("%d",&n);
    for(int i=2;i<=n;i++){
        int c=0;
        for(int j=2;j<=i;j++){
            if (i%j==0){
                c++;
            }
        }
        if(c==1 && n%i==0){
            printf("%d ",i);
        }
    }

    return 0;
}*/
//MORE EFFICIENT ONE
int main() {
    int n;
    scanf("%d", &n);

    int num = n;

    for (int i = 2; i * i <= num; i++) {
        while (num % i == 0) {
            printf("%d ", i);
            num = num / i;
        }
    }

    if (num > 1) {
        printf("%d", num);
    }

    return 0;
} 

//USING WHILE LOOP
/*int main() {
    int i = 2, n;
    int isPrime = 1;
    scanf("%d", &n);

    while (i * i <= n) {
        if (n % i == 0) {
            isPrime = 0;
            break;
        }
        i++;
    }

    if (isPrime) {
        printf("Prime");
    } else {
        printf("Not prime");
    }

    return 0;
} */

