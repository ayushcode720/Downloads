#include<stdio.h>
#include<string.h>

typedef struct address{
    int block_no;
    char city[100];
    char state[100];
}add;

int main(){

    add a1[2];

    a1[0].block_no=12;
    strcpy(a1[0].city,"agra");
    strcpy(a1[0].state,"uttar pradesh");

    printf("%d %s %s",a1[0].block_no,a1[0].city,a1[0].state);

    printf("\n");

     a1[1].block_no=12;
    strcpy(a1[1].city,"agra");
    strcpy(a1[1].state,"uttar pradesh");

    printf("%d %s %s",a1[1].block_no,a1[1].city,a1[1].state);

return 0;}