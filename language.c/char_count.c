#include<stdio.h>

int z(char a[]);

int main(){

    char n[100];

    printf("give name:");
    fgets(n,100,stdin);
    
    z(n);
    printf("%d", z(n));
    
return 0;}

int z(char a[]){

    int count=0;
    for(int i=0;a[i]!='\0';i++){
        count++;
    }
    return count-1;
    
}