#include<stdio.h>

int main(){

    int a;

    printf("Give your age:");
    scanf("%d",&a);

    if(a<=13){
        printf("you are child");
    }
    else if(a<=18){
        printf("you are teenager");
    }
    else if(a<=60){
        printf("you are adult");
    }
    else if(a<=99){
        printf("you are now become senior citizen");
    }
    else{
        printf("you are dead");
    }

return 0;}