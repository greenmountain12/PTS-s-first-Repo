#include<stdio.h>
int main(){
    long long n;
if (scanf("%lld", &n) != 1) return 0;

if (n < 0 || n >= (1LL << 16) - 1) {
    printf("TOO BIG");
} else if(n==0){
    printf("%d",0);
}else{
    int a[n];
    int i=0;
    for(;n>0;i++){
        a[i]=n%2;
        n=n/2;

    }
    for(int j=i-1;j>=0;j--){
        printf("%d",a[j]);
    }
    
}
}