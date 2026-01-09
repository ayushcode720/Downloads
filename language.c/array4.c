#include<stdio.h>

int a(int b[],int c);

int main(){

    int b[20]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};

    printf("%d",a(b,20));

return 0;}

int a(int b[],int c){
    int x=0;
    for(int i=0;i<c;i++){
        if(b[i]%2!=0){
            x++;
        }
    }
    return x;
}