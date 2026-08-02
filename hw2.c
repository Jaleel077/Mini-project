#include<stdio.h>
int main()
{
    int i,j;
    scanf("%d",&i);
    for(i=4;i>=0;i--)
    {
        for(j=i;j>=0;j--)
    printf("%c", 'A'+j);

    printf("\n ");
    }
    return 0;
}