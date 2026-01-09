#include<stdio.h>

void a(int b);

int main(){

    int b;

    printf("hindi for 1 & english for 2:");
    scanf("%d",&b);

    a(b);
    
return 0;}

void a(int b){
    if(b==1){
        printf("nameste");
    }
    else  if(b==2){
        printf("hello");
    }
    else{
        printf("sorry! wrong nummber");
    }
}     