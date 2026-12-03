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
        int check=0;
    
        for(int i=0;i<n/2;i++){
            if(a[i]==a[n-1-i]){
                check=1;

            }else{
                check=0;
            }
            
        }
    
    if(check==0){
        printf("No");
    }else if(check==1){
        printf("Yes");
    }
}
}