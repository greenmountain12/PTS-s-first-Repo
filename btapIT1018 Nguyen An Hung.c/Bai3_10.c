#include<stdio.h>
#include<math.h>

int main(){
    int N;
    if (scanf("%d",&N)!=1||N<=0||N>=32) return 0;
    int a[N];
    long long Sum=0;
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
    }
    int n=0;
    for(int i=N-1;i>=0;i--){
        Sum+=a[i]*pow(2,n);
        n++;
        
    }
    printf("%lld",Sum);
    
}