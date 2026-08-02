#include<stdio.h>
int main()
{
    int num=121327;
    int fact=0;
    for(int i=2;i*i<=num;i++){
        if(num % i==0){
            fact=0;
            break;
        }
    }
    if(fact==0){
        printf("prime number");
     }
     else{
        printf("not prime number");
    }
}