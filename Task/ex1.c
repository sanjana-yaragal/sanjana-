// keep Taking Input untill Enters a prime Numbers
#include <stdio.h>
int main(){
int n,i.isprime;
do{
    printf("enter number");
    scanf("%d",&n);
    isprime =1;
    for(i=2;i*i<=n; 1++){
        if(n %i ==0){
            isprime=0;
            break;
        }
    }
}while(isprime==0);
printf("prime numbers is detected;%d\n",n);
return 0;
}

