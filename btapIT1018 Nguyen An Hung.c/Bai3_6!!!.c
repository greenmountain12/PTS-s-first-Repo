#include<stdio.h>
int main(){
    int k,n;
    if(scanf("%d %d",&k,&n)!=2||k>n||k<0||n<0||k>30||n>30) return 0;
    long long C[35][35];
    for(int j=0;j<=n;j++){
        for(int i=0;i<=j;i++){
            if(i==0||i==j){
                C[i][j]=1;
            }else{
                C[i][j]=C[i-1][j-1]+C[i][j-1];
            }
        }
    }
    printf("%lld",C[k][n]);
}