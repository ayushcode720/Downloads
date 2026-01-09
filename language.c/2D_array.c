#include<stdio.h>

void z(int a[][10],int r,int c,int table);

int main(){

    int a[2][10];

    z(a,0,10,4);
    z(a,1,10,3);

    for(int i=0;i<10;i++){
        printf("%d ",a[0][i]);
    }
printf("\n");

    for(int i=0;i<10;i++){
        printf("%d ",a[1][i]);
    }

return 0;}

void z(int a[][10],int r,int c,int table){

    for(int i=0;i<c;i++){
        a[r][i]=table*(i+1);
    }
}