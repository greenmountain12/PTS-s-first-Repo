#include<stdio.h>

int main(){
    double x,y;
    scanf("%lf %lf",&x,&y);
    printf("%lf",x*x+y*y);
    printf("\n%lf",(x+y)*(x+y));
    printf("\n%lf",(x-y)*(x-y));
}