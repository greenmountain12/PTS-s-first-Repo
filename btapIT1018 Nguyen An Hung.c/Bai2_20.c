#include<stdio.h>
long long f(long long x){
    int solan=0;
    while(x>0&&x%2==0){
        solan++;
        x=x/2;

    }
    return solan;
}
int main(){
    long long N;
    if(scanf("%lld",&N)!=1) return 0;
    long long max=-1;
    for(int i=0;i<N;i++){
        long long x;
        scanf("%lld",&x);
        long long count = f(x);
        if(count>max){
            max=count;
        }
        }
    
    printf("%lld",max);
}