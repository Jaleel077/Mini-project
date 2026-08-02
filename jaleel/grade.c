#include<stdio.h>
int main(){
    int mark;
    printf("enter the mark:");
    scanf("%d",&mark);
    if(85<=mark==100){
        printf("A grade\n");
    }
    else if(75<=mark==84){
        printf("B grade\n");
    }
    else if(60>=mark==74){
        printf("c grade\n");
    }
    else if(45>=mark==59){
        printf("d grade\n");
    }
    else if(0>=mark==44){
        printf("fail grade\n");
    }
    else {
        printf("invalid mark\n");}
    return 0;
}    

