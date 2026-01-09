#include<stdio.h>

int main(){

    FILE *p;
    p=fopen("newfile.exe","w");

    int student;
    char name[100];
    float cgpa;

    printf("your roll_no:");
    scanf("%d",&student);

    printf("your name:");
    scanf("%s",&name);

    printf("your cgpa:");
    scanf("%f",&cgpa);

    fprintf(p,"%d ",student);
    fprintf(p,"%s ",name);
    fprintf(p,"%.1f ",cgpa);

    fclose(p);
return 0;}