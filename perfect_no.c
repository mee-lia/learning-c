// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int N,add=0;
    scanf("%d",&N);
    for(int i=1;i<N;i++){
        if(N%i==0){
            add+=i;
            printf(" %d",i);
        }
    }
    printf("\n");
    if(N==add){
        printf("Perfect No");
    }
    else if(N>add){
        printf("Deficient");
    } else printf("Abundant");

    return 0;
}
