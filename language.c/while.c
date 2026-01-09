#include<stdio.h>

int main(){

    int a;
    int b=0;

    printf("give number:");
    scanf("%d",&a);

    while(b<=9){
        b++;
        printf("%d ",a*b);
    }
}