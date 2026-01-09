#include<stdio.h>
#include<string.h>

typedef struct details{
    char name[100];
    int roll_no;
    int class;
}det;

void info(struct details d1);

int main(){
 
     det d1;
     strcpy(d1.name,"ayush");
     d1.roll_no=11;
     d1.class=11;

     printf("%s %d %d",d1.name,d1.roll_no,d1.class);
     
return 0;}

void info(struct details d1){
    strcpy(d1.name,"ayush");
    d1.roll_no=11;
    d1.class=11;

    printf("%s %d %d",d1.name,d1.roll_no,d1.class);
}