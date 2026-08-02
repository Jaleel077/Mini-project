#include<stdio.h>
int main()
{
    int n;
    printf("Enter n :");
    scanf("%d",&n);
    n>=0? (n %2 ? printf("odd positive\n") : printf("even positive\n")):
          (n ==0? printf("zero\n"):
                  (n % 2? printf("odd negative\n"):
                  printf("even negative\n")));
       return 0;
}                  