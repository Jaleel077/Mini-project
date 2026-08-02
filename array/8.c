#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of array :");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the element of array :");
    for( int i =0; i<=size;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=5;i++){
        int flag=1;
        for(int j=2;j*j<=arr[i];j++){
            if(arr[i]%j==0){
                flag=0;
                break;
            }
        }
        if(flag){
        printf("%d is prime number\n");
        }
    else{
        printf("%d is not prime number\n");
    }
    }
}