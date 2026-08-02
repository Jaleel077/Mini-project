#include<stdio.h>
int main()
{
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);

    int arr[size];
    printf("Enter elements of array :");
    for(int i=0; i < size;i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i=0; i < size;i++)
    {
        printf("%d", arr[i]);
    }
    printf("\n");

}