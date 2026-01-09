#include<stdio.h>

int main(){

char firstname[]={'A','y','u','s','h','\0'};
char lastname[]={'k','u','s','h','w','a','h','a','\0'};

for(int i=0;firstname[i]!='\0';i++){
    printf("%c",firstname[i]);
}
printf(" ");

for(int i=0;lastname[i]!='\0';i++){
    printf("%c",lastname[i]);
}
    
return 0;}