#include<stdio.h>

int main()

{
    int n1,n2;
    printf("enter the value:");
    scanf("%d%d", &n1, &n2);

    if(n1 >n2)
{
    printf("n1 >n2\n");
}
else if(n1 < n2)
{ 
    printf("n2 > n1\n");
}
else
{
    printf("n1 ==n2\n");
}
}     