#include <stdio.h>
/*
*****
****
***
**
*
*/

/*int main() {
    for(int i=5;i>=1;i--){
        for(int j=1;j<=i;j++){
            printf("%c",'*');
        }
        printf("\n");
    }

    return 0;
} */
//ANOTHER METHOD

int main() {
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            printf("%c",'*');
        }
        printf("\n");
    }

    return 0;
}
