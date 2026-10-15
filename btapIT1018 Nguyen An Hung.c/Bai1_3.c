#include<stdio.h>
#include<math.h>
int main(){
    double r;
    scanf("%lf",&r);
    if(r<=0){
        printf("ERROR");
    }else{
        double M=2*3.14159*r;
        double S=3.14159*pow(r,2);
        printf("%lf",M);
        printf("\n%lf",S);
    }
}