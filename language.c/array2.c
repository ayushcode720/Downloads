#include<stdio.h>

int main(){

    float a[2];

    printf("give number:");
    scanf("%f",&a[0]);
    scanf("%f",&a[1]);
    scanf("%f",&a[2]);

    printf("%f\n",a[0]+(0.18*a[0]));
    printf("%f\n",a[1]+(0.18*a[1]));
    printf("%f\n",a[2]+(0.18*a[2]));
    
return 0;}