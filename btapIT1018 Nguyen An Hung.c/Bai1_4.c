#include<stdio.h>
int main(){
    double gia,khoiluong,thue;
    scanf("%lf %lf %lf",&gia,&khoiluong,&thue);
    double tongtien=gia*khoiluong*(1+(thue/100));
    printf("%lf",tongtien);
}