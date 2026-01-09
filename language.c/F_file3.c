#include<stdio.h>
#include<string.h>

int main(){


    FILE *a;
    char code[100000];

    a=fopen("newfile.c","w");
    
    for(int i=0;i<100000;i++){
        scanf("%c",&code[i]);
        if(code[i]=='\n'){
            break;
        }
        fputc(code[i],a);
    }

    

    fclose(a);

return 0;}