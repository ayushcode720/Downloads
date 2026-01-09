#include<stdio.h>

int main(){

    FILE *p;
    p=fopen("newfile.txt","r");//this use for opening other exist file

    int c;
    fscanf(p,"%d",&c);//fscanf use for scan inside file
    printf("%d ",c);

    fscanf(p,"%d",&c);
    printf("%d ",c);

    fscanf(p,"%d",&c);
    printf("%d ",c);

    fclose(p);//after using another file we need to close file

return 0;}