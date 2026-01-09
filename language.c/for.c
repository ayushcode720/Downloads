#include<stdio.h>

int main(){

    int a;

    printf("give number:");
    scanf("%d",&a);

    for(int x=1;x<=10;x++){
    printf("%d ",x*a);}

    return 0;}