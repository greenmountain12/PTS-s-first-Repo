#include<stdio.h>
#include<math.h>
int main(){
    double x,y;
    scanf("%lf %lf",&x,&y);
    if(x<=y){
        printf("%.3lf",5*x*sin(y)-3*pow(y,3)*x);

    }else{
        printf("%.3lf",2*pow(x,2)*y+1-fabs(y-x));
    }

}