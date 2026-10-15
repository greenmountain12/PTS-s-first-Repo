#include<stdio.h>
#include<math.h>
int main(){
    float A,B;
    scanf("%f %f",&A,&B);
    if((A<0)||(B<0)){
        printf("ERROR");
    }else{
        float a=A/2;
        float b=B/2;
        printf("%.4f",3.141593*(3*(a+b)-sqrt((3*a+b)*(a+3*b))));
        printf("\n%.4f",3.141593*a*b);
    }
}