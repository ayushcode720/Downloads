#include<stdio.h>
#include<string.h>

int main(){

    char z[50];
    char x[50];

    scanf("%s %s",z,x);

    if(strcmp(z,x)<0){printf("z<x");}
    else if(strcmp(z,x)>0){printf("z>x");}
    else{printf("x=z");}

return 0;}