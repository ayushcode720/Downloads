#include <stdio.h>

void a(int c);

int main(){
int c;
  printf("give year:");
  scanf("%d",&c);

  a(c);

    return 0;}

    void a(int c){

      if(c%400==0){
        printf("%d is a leap year",c);
      }
      else if(c%100==0){
        printf("%d is not a leap year",c);
      }
      else if(c%4==0){
        printf("%d is a leap year",c);
      }
      else{
        printf("%d is not a leap year",c);
      }
    }