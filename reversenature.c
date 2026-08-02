#include<stdio.h>
int main()
{
    int num=10,i=1;
    scanf("%d",&num);
    lable:
    printf("%d",i++);
    if(i<=num)
       goto label;
    return 0; 
}