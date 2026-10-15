#include<stdio.h>
#include<math.h>
#define PI 3.14159
int main(){
    double x,y;
    scanf("%lf",&x);
    scanf("%lf",&y);
if(x*y<0){
    printf("%lf",fabs(x*sin(y))/(pow(x,2)+pow(y,2)));

}else if(x*y>0){
    printf("%lf",sqrt(pow(x,2)+1)-cbrt(2*pow(y,2)+2));

}else{
    printf("%lf",PI/2);
}
}