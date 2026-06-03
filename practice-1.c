
#include <stdio.h>

int main() {
    //Keep taking inputs until an odd no is entered.
    int p=1;
    while (p){
      int x;
      printf("Enter a no : ");
      scanf("%d",&x);
      if(x%2==0){
          printf("%d \n",x);
      }else{
          p=0;
          printf("End");
          break;
      }
      
    }
    // Frog qn
    while(1){
        int k,a,b;
        printf("Enter no of jumps: ");
        scanf("%d",&k);
        printf("a");
        scanf("%d",&a);
        printf("b");
        scanf("%d",&b);
        if(k%2==0){
            printf("Position = %d \n",(k*(a-b))/2);
        }else 
            printf("Position = %d \n",((k-1)*(a-b)/2)+a);
    }
    //Continue 
    // Print all odd numbers from 5 to 50
    
    for(int o=5;o<=50;o++){
        if(o%2==0){
            continue; //Skip and move to next iteration.
        }
        printf("%d \n",o);
    }
    
    // Factorial 
     int f;
    printf("Enter a no : ");
    scanf("%d",&f);
    int pro = 1;
    for(int i=1;i<=f;i++){
        pro=pro*i;
    }
    printf("Factorial is %d",pro);

     //Print table of a number in reverse order.
    int t;
    printf("Enter ");
    scanf("%d",&t);
    for(int j=10;j>=1;j--){
        printf("%d \n",t*j);
    }

    return 0;
}
