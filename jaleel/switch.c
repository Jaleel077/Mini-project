#include<stdio.h>
int main()
{
    int num;
    printf("enter the number");
    scanf("%d",&num);
    switch(num)
    {
        case 10:
        printf("num is 10\n");
        break;

        case 20:
        printf("num is 20\n");
        break;

        case 30:
        printf("num is30\n");
        break;
    default:
    printf("invalid");
    break;     
    }
}