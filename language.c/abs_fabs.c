#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main(){

    int a=-10;//print 10
    int b=0;//print 0
    int c=10;//print 10

    printf("%d %d %d\n",abs(a),b,c);    //by abs 'a' always return positive value
    
    
    
    float d=-10.5;//print 10
    float e=0.0000;//print 0
    float f=10.5;//print 10
                                             
    printf("%.1f %.1f %.1f",fabs(d),e,f);   // by fabs 'd' which is float value 
                                            // always return positive value
     
return 0;}