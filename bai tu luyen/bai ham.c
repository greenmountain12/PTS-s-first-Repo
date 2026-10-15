#include<stdio.h>
#include<math.h>
double GiaiThua(int n){
    int S=1;
    for(int i=1;i<=n;i++){
        S=S*i;
    }
    return S;
}
int main(){
    int n;
    double x;
    printf("Nhap vao so mu n: ");
    scanf("%d",&n);
    printf("Nhap vao so thuc x: ");
    scanf("%lf",&x);
    if(n<=0){
        printf("ERROR");
    }else{
        double Tong=0;
        for(int i=0;i<=n;i++){
            Tong=Tong+pow(x,i)/GiaiThua(i);
        }
        printf("Ket qua cua bai toan la: %lf",Tong);

    }
}