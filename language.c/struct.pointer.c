#include<stdio.h>

    struct complex{
    int real;
    int fake;
};

int main(){

    struct complex r1={5,-5};
    struct complex *r2=&r1;
    printf("%d\n",r2->real);
    printf("%d",r2->fake);

return 0;}