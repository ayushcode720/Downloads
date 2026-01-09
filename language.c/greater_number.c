#include<stdio.h>

void m(int a,int b,int c,int d);

int main(){
    
int a,b,c,d;

scanf("%d %d %d %d",&a,&b,&c,&d);

m(a,b,c,d); 

return 0;}

void m(int a,int b,int c,int d){
    
    int z,x;
    
    if(a<b){z=b;}
    else{z=a;}
    
    if(c<d){x=d;}
    else{x=c;}
    
    if(x<z){printf("%d",z);}
    else{printf("%d",x);}
}