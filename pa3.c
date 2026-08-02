#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i;
    while(i<=4){
        int i=1;
        while(i<=n)
        {
            if(i==1 || (i==n))
            printf("%d",i);
        else{
            printf(" ");
        }

        }
        i++;
        printf("\n");
    }
}    