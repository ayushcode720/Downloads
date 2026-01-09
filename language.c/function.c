#include<stdio.h>

void table(int b);

int main(){

    int b;

    printf("give number:");
    scanf("%d",&b);

    table(b);
    
return 0;}

void table(int b){

    for(int x=0;x<=10;x++){
        printf("%d ",x*b);
    }
}