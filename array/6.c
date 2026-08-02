#include<stdio.h>
int main()
{
    int size;
    printf("enter the size of array :");
    scanf("%d",&size);
    int arr[size];
    printf("enter the elements of array :");
    for(int i=0;i<=size;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=size;j++){
        if(arr[j] %2){
            printf("%d is odd\n",arr[j]);
    }
    else{
        printf("%d is even\n",arr[j]);
    }
}      
    return 0;
}