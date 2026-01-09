#include<stdio.h>

void z(char a[]);

int main(){

char firstname[]="ayush";

char lastname[]="kushwaha";

z(firstname);
printf(" "); 
z(lastname);

return 0;}

void z(char a[]){

    for(int i=0; a[i] != '\0' ;i++){
        printf("%c",a[i]);
    }}