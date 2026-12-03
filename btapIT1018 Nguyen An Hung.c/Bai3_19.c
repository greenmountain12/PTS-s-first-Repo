#include<stdio.h>
int main(){
    int n;
    if(scanf("%d",&n)!=1) return 0;
    if(n<=0){
        printf("Error");
    }else{
        int a[n];
        int count[n];
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        int p;
        scanf("%d",&p);
        if(p<0||p>=n){
            printf("Error");
        }else{
            for(int i=0;i<p;i++){
                printf("%d ",a[i]);
            }
            for(int i=p+1;i<n;i++){
                printf("%d ",a[i]);
            }

        }
    }
}