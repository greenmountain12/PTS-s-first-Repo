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
        int min=a[0];
        for(int i=1;i<n;i++){
            if(a[i]<min){
                min=a[i];
            }
        }
        printf("%d",min);
}
}