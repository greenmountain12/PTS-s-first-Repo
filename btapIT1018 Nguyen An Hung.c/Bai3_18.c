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
        for(int i=0;i<n;i++){
            count[i]=0;
            for(int j=0;j<n;j++){
                if(a[j]==a[i]){
                    count[i]++;

                }
            }
        }
        int max=count[0];
        for(int i=0;i<n;i++){
            if(count[i]>max){
                max=count[i];
            }
        }
        for(int i=0;i<n;i++){
            if(count[i]==max){
                printf("%d",a[i]);
                break;
            }
        }
    }
}

    