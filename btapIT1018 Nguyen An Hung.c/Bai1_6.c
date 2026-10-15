#include<stdio.h>
int main(){
    double a,b;
    scanf("%lf %lf",&a,&b);
    if((a==0)&&(b==0)){
        printf("Phuong trinh vo so nghiem");
    }else if((a==0)&&(b!=0)){
        printf("Phuong trinh vo nghiem");
    }else{
        printf("%lf",-b/a);
}
}