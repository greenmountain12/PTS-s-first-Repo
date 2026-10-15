#include<stdio.h>
#include<math.h>
int main(){
    double kq=0;
    double k;
    double e;
    printf("Nhap vao so k de tinh ln(k)=ln(1+(k-1)) la: ");
    scanf("%lf",&k);
    printf("Nhap vao so e cho truoc la: ");
    scanf("%lf",&e);
    if((k>0)&&(k<=2)&&(e>0)&&(e<1)){
        int i=1;
        while(pow(k-1,i)/i>e){
            kq=kq+pow(-1,i-1)*pow(k-1,i)/i;
            i++;
        }
        printf("Gia tri cua bieu thuc la %.7lf",kq);
        printf("\nGia tri cua n la: %d", i);
           

    }else{
        printf("ERROR");
    }

    }
