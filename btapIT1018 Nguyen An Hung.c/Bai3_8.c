#include<stdio.h>
#include<math.h>
int main(){
    long long N;
    if(scanf("%lld",&N)!=1||N<=0) return 0;
    if(N>10000000000){
        printf("TOO BIG");
    }else{
    int i=0;
    int a[25];
    for(;N>0;i++){
        a[i]=N%10;
        N=N/10;
    }
    
    int j=0;
    
    for(;j<i;j++){
        if(a[j]!=0){
            break;
        }}

    for(;j<i;j++){
        printf("%d",a[j]);
    }
}
}
