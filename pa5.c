#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i=1;
    while(i<=n)
    {
        int j=1;
        while(j<=n)
        {
            if(i==1 || i==n){
               printf(" * ");
        }
        else if(j==1 || j==5){
            printf(" * ");
        }
        else{
            printf(" ");
        }
        j++;
    }
    i++;
    printf("\n");
}
}