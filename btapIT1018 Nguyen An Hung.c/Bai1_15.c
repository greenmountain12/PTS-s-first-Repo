#include<stdio.h>
#include<math.h>
int main(){
    double x0,y0,R,x1,y1;
    if (scanf("%lf %lf %lf", &x0, &y0, &R) != 3) return 1;
    if (scanf("%lf %lf", &x1, &y1) != 2) return 1;
    double hieu1=x1-x0;
    double hieu2=y1-y0;
    if(pow(hieu1,2)+pow(hieu2,2)<=pow(R,2)){
        printf("in");
    }else if(pow(hieu1,2)+pow(hieu2,2)>pow(R,2)){
        printf("not in");
    }


}