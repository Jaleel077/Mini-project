#include<stdio.h>
int main()
{
    int size;
    printf("enter the size :");
    scanf("%d",&size);
    int arr[size];
    printf("enter elements of array :");
    for(int i=0;i<=size;i++){
        scanf("%d",&arr[i]);
    }
    int num=0;
    for(int j=1;j<=size;j++){
        if(num<arr[j]){
            num=arr[j];
        }
    }
        printf("highest number is %d\n",num);
        return 0;
}