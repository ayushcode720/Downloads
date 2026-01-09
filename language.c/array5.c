#include<stdio.h>

void a(int x[][10],int n,int m,int number);

int main(){
int t[2][10];
    a(t,0,10,2);
    a(t,1,10,3);

    for(int i=0;i<10;i++){
        printf("%d ",t[0][i]);
    }
    printf("\n");

    for(int i=0;i<10;i++){
        printf("%d ",t[1][i]);    
    }
return 0;}

void a(int x[][10],int n,int m,int number){
    for(int i=0;i<m;i++){
        x[n][i]=number*(i+1);    
        }
    }
