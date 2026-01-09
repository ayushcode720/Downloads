#include<stdio.h>

int main(){

    char a[20];

    printf("give your full name:");

    fgets(a,20,stdin);
    puts(a);

return 0;}