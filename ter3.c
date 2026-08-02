#include<stdio.h>
int main()
{
    int num;
    printf("Enter num :");
    scanf("%d", &num);
    num>=0 ? (num ==0 ? printf("zero\n") : printf("Positive\n")):
    printf("Neagative\n");
    return 0;
}   