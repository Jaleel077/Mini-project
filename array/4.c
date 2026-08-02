#include<stdio.h>
int main()
{
    int size;
    printf("enter size of array :");
    scanf("%d",&size);
    int arr [size];
    printf("enter elements of array :");
    for(int i=0;i< size;i++){
        scanf("%d",&arr[i]);
    }
    int num=0;
    for(int j=0;j< size;j++){
        num = arr[j];
    }
    float avg=(float)num/size;
    printf("average is=\n%g",avg);
    return 0;

}