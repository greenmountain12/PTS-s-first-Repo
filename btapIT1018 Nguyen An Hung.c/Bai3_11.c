#include<stdio.h>

int main(){
    int n;
    if(scanf("%d",&n)!=1) return 0;
    if(n<=0){
        printf("Error");
    }else{
        int a[n];
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        for(int i=0;i<n;i++){
            if(a[i]%2==0){
                printf("%d ",a[i]);
            }
        }
        printf("\n");
        for(int i=0;i<n;i++){
            if(a[i]%2!=0){
                printf("%d ",a[i]);
            }
        }
    }
}