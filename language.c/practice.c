#include<stdio.h>

int main(){

    int a,b,c,d;

    printf("give no.=");
    scanf("%d",&a);

    printf("give no.=");
    scanf("%d",&b);

    printf("give no.=");
    scanf("%d",&c);
    
    printf("give no.=");
    scanf("%d",&d);

    int x,y;

    if(a>b){
        x=a;
    }
    else(x=b);

    if(c>d){
        y=c;
    }
    else(y=d);

    if(x>y){
        printf("%d",x);
    }
    else(printf("%d",y));

return 0;}