#include<stdio.h>

int main(){

    int number,sum=0;
    scanf("%d",&number);

    while(number>0){
        sum=sum+number%10; //give last number of (number)
        number=number/10;  
    }

    printf("%d",sum);

    return 0;}
