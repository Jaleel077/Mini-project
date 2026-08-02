#include<stdio.h>
int main()
{
    int i,limit;
    printf("enter the limit");
    scanf("%d",&limit);
    i=limit;
    while(i>0)
    {
        printf("%d",i);
        i=i-2;
    }
    return 0;
}