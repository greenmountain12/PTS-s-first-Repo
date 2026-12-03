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
        int first=a[0];
        int all_equal=1;
        for(int i=1;i<n;i++){
            if(a[i]!=a[0]){
                all_equal=0;
                break;
            }
        }
        if(all_equal==1){
            printf("NOT FOUND");
        }else{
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
            for(int i=n-2;i>=0;i--){
                if(a[i]!=a[n-1]){
                    printf("%d",a[i]);
                    break;
                }

            }
        }
    }
}