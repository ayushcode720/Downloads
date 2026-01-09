#include <stdio.h>

void c(int a);

int main()
{
    int a;
    printf("give number:");
    scanf("%d",&a);

    c(a);

return 0;}

void c(int a){
    for(int x=0;x<=10;x++){
        printf("%d\n",x*a);
    }
}
