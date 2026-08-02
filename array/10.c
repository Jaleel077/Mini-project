#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of array :");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the element of array :");
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
        int flag=1;
    for(int j=0;j<i;j++){
        if(arr[i]==arr[j]){
            flag=0;
            break; 
        }
    
    }
        if(flag==1){
         printf("%d",arr[i]); 
        }
    

}
return 0;
}