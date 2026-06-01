
#include <stdio.h>

int main() {
    //Loop Control Statements
    // i++ means use, then inc smly i--
    //++i means inc,then use smly --i
    // Print integers from 0 to n.
    //For loop

    int N;
    printf("Enter a no: ");
    scanf("%d", &N);
    for(int i=0;i<=N;i++){
        printf("%d \n", i);
     }
    //While loop

    printf("Enter a no: ");
    int no;
    scanf("%d", &no);
    int i=0;
    while(i<=no){
        printf("%d \n",i);
        i++;  
     }

     // Sum of first 10 natural numbers.
    //Do While

    int y=1;
    int sum=0;
    do{
        sum=sum+y;
        y++;
    }while(y<11);
    printf("Sum= %d",sum);
    
     //Reverse order
    int n;
    scanf("%d",&n);
    for(int i=1,j=n;i<=n && j>=1;i++,j--){
        printf("%d ",j);
    }
     
    //Print multiplication table.
    int k;
    scanf("%d",&k);
    for(int d=1;d<=10;d++){
        printf("%d",k);
        printf(" x ");
        printf("%d",d);
        printf(" = ");
        printf("%d \n",k*d);
    }

    //Break
    for(int g=0;g<=5;g++){
        if(g==4){
            printf("End");
            break;
       }
        printf("%d \n",g);
    }

    return 0;
}
