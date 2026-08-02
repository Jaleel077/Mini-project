#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i,j,k;
    for(int i=1;i<=(2*n);i++){
    {
        if(i<=n){
    for(int j=1;j<=i;j++){
        printf(" * ");
    }
    printf("\n");

    }
    else
        for(int k=2*n;k>i;k--){
        printf(" * ");
        
}
        printf("\n");
    }
        }
    }
    