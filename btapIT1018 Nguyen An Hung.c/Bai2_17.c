#include<stdio.h>
int main(){
    int N,A,B;
    int tong=0;
    scanf("%d %d %d",&N,&A,&B);
    for(int i=1;i<=N;i++){
        int temp=i;
        int tongchuso=0;
        while(temp>0){
            tongchuso=tongchuso+temp%10;
            temp=temp/10;
        }
        if(A<=tongchuso && tongchuso<=B){
            tong=tong+i;
        }
    }
    printf("%d",tong);
}