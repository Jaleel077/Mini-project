#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++){
            if(i+j)%2{
                printf("1 ");
            }
            else{
                printf("0 ")
            }
        }

    printf("\n ");
    }
    return 0;
}