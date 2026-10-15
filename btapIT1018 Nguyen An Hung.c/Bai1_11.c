#include<stdio.h>
#include<math.h>
int main(){
    double X,Y;
    scanf("%lf %lf",&X,&Y);
    if(Y<0){
        printf("ERROR");
    }else{
    printf("%.4lf",pow(Y,7)+pow(X,5)*pow(Y,5)+pow(X,4)*pow(Y,3)+pow(X,2)*pow(Y,2)+fabs(X)+sqrt(Y));
}
}