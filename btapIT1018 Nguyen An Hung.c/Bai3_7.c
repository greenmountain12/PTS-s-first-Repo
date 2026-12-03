#include<stdio.h>
int GiaiThua(int a){
    int kq=1;
    for(int i=1;i<=a;i++){
        kq=kq*i;
    }
    return kq;
}

int main(){
   int k,n;
    if(scanf("%d %d",&k,&n)!=2||k>n||k<0||n<0||k>10||n>10) return 0;
    long long C[15][15]; 
    printf("%d",GiaiThua(n)/(GiaiThua(k)*GiaiThua(n-k)));

}