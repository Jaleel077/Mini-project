#include<stdio.h>
int main()
{
    int n1,n2;
    char op
    printf("enter the expression:");
    scanf("%d%c%d", &n1,&op,&n2);
    switch(op)
    {
        case'+':
        printf("addition is %d\n",n1+n2);
        break;

        case '-':
        printf("subraction is %d\n",n1-n2);
        break;

        case '*':
        printf("multiplication is %d\n",n1*n2);
        break;

        case '%':
        printf("division is %d\n",n1%n2);
        break;
    default:
        printf("invalid\n");
    return 0;        
    }

}