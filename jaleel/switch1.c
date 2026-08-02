#include<stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    switch(ch)
    {
        case 'n':
        printf("north\n");
        break;

        case 's':
        printf("south\n");
        break;

        case 'e':
        printf("east\n");
        break;

        case 'w':
        printf("west\n");
        break;
    default:
    printf("invalid\n");
    break;   
    }
    return 0;
} 