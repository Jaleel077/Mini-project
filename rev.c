#include<stdio.h>
int main()
{
    int num,rev;
    scanf("%d",&rev);
    rev=0;
    num%10;
    while(num>0)
    {
    rev = num%10 + rev*10;
    num = num/10;    
    }
    printf("%d",num);
    return 0;
}