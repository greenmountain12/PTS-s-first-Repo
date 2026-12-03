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
            for(int j=i+1;j<n;j++){
                if(a[j]<a[i]){
                    int temp;
                    temp=a[j];
                    a[j]=a[i];
                    a[i]=temp;
                }
            }
        
            }
        for(int i=0;i<n;i++){
            printf("%d ",a[i]);
        }
        }
    }