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
        int count=0;
        int k;
        scanf("%d",&k);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(a[i]+a[j]==k){
                    printf("%d %d",a[i],a[j]);
                    count++;
                    printf("\n");
                }
                
            }
            
        }
        if(count==0){
            printf("No pair found");
        }
}
}