#include<stdio.h>
int main(){
    long long N;
    if(scanf("%lld",&N)!=1) return 0;
    if (N<=0){
        printf("Error");
    }else{
        int souoc=0;
        long long tong=0;
        for(long long i=1;i*i<=N;i++){
            if(N%i==0){
                souoc++;
                if(i%3==0&&i%5!=0){
                    tong+=i;

                }
            
            int j=N/i;
            if(j!=i){
            
                souoc++;
                if(j%3==0&&j%5!=0){
                    tong+=j;
                }
            
        }

        }}
        printf("%d",souoc);
        printf("\n%lld",tong);
        
    
    }
}