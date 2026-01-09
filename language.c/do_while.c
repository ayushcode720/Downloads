#include<stdio.h>

int main(){

    int a;
    int b=0;

    printf("give number:");
    scanf("%d",&a);

    do{
    b++;
    printf("%d ",a*b);
    } while (b<=9);
    
}